#define _GNU_SOURCE
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

int main(void) {
    char template[] = "/tmp/os-permissions-lab-safe-XXXXXX";
    mode_t old_umask = umask(0077);
    int fd = mkstemp(template);
    umask(old_umask);

    if (fd < 0) {
        perror("mkstemp");
        return 1;
    }

    if (fchmod(fd, 0600) < 0) {
        perror("fchmod");
        close(fd);
        unlink(template);
        return 1;
    }

    struct stat st;
    if (fstat(fd, &st) < 0) {
        perror("fstat");
        close(fd);
        unlink(template);
        return 1;
    }

    printf("[secure] created temp file: %s\n", template);
    printf("[secure] mode: %o inode: %ld\n", st.st_mode & 0777, (long)st.st_ino);

    const char *msg = "written by secure program\n";
    if (write(fd, msg, strlen(msg)) < 0) {
        perror("write");
        close(fd);
        unlink(template);
        return 1;
    }

    close(fd);
    printf("[secure] write completed safely\n");
    return 0;
}
