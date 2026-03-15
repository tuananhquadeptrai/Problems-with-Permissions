#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    const char *path = argc > 1 ? argv[1] : "/tmp/os-permissions-lab-race.txt";
    struct stat st;

    printf("[vulnerable] target: %s\n", path);

    if (lstat(path, &st) == 0) {
        printf("[vulnerable] file already exists before open\n");
    } else {
        printf("[vulnerable] file not found during check\n");
    }

    printf("[vulnerable] sleeping 5 seconds before open\n");
    sleep(5);

    int fd = open(path, O_WRONLY | O_CREAT | O_TRUNC, 0666);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    const char *msg = "written by vulnerable program\n";
    if (write(fd, msg, strlen(msg)) < 0) {
        perror("write");
        close(fd);
        return 1;
    }

    close(fd);
    printf("[vulnerable] write completed\n");
    return 0;
}
