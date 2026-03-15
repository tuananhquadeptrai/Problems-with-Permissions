#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <pwd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

static int drop_to_real_user(void) {
    uid_t ruid = getuid();
    gid_t rgid = getgid();
    if (setegid(rgid) != 0) {
        return -1;
    }
    if (seteuid(ruid) != 0) {
        return -1;
    }
    return 0;
}

int main(int argc, char *argv[]) {
    char resolved[PATH_MAX];
    const char *allowed_prefix = "/tmp/os-permissions-lab/safe-output/";

    if (argc != 2) {
        fprintf(stderr, "usage: %s <target-file>\n", argv[0]);
        return 1;
    }

    printf("[safer] real uid=%d effective uid=%d\n", getuid(), geteuid());

    if (realpath(argv[1], resolved) == NULL) {
        perror("realpath");
        return 1;
    }

    if (strncmp(resolved, allowed_prefix, strlen(allowed_prefix)) != 0) {
        fprintf(stderr, "[safer] path outside allowed directory: %s\n", resolved);
        return 1;
    }

    int fd = open(resolved, O_WRONLY | O_APPEND | O_NOFOLLOW);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    struct stat st;
    if (fstat(fd, &st) != 0) {
        perror("fstat");
        close(fd);
        return 1;
    }

    if (!S_ISREG(st.st_mode)) {
        fprintf(stderr, "[safer] target is not a regular file\n");
        close(fd);
        return 1;
    }

    if (drop_to_real_user() != 0) {
        perror("drop privilege");
        close(fd);
        return 1;
    }

    printf("[safer] effective uid after drop=%d\n", geteuid());

    const char *msg = "written by safer helper after validation\n";
    if (write(fd, msg, strlen(msg)) < 0) {
        perror("write");
        close(fd);
        return 1;
    }

    close(fd);
    puts("[safer] done");
    return 0;
}
