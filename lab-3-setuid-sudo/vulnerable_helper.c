#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "usage: %s <target-file>\n", argv[0]);
        return 1;
    }

    printf("[vulnerable] real uid=%d effective uid=%d\n", getuid(), geteuid());
    printf("[vulnerable] opening arbitrary path: %s\n", argv[1]);

    int fd = open(argv[1], O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    const char *msg = "written by vulnerable privileged helper\n";
    if (write(fd, msg, strlen(msg)) < 0) {
        perror("write");
        close(fd);
        return 1;
    }

    close(fd);
    puts("[vulnerable] done");
    return 0;
}
