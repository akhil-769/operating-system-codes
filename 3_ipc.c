#include <stdio.h>
#include <unistd.h>

int main() {
    int fd[2];
    char msg[20];
    pipe(fd);

    if (fork() == 0) {
        write(fd[1], "Hello parent", 13);
    } else {
        read(fd[0], msg, sizeof(msg));
        printf("Parent received: %s\n", msg);
    }
    return 0;
}
