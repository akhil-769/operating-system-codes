#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    if (fork() == 0) {
        printf("Child process, PID %d\n", getpid());
    } else {
        wait(NULL);
        printf("Parent process, PID %d\n", getpid());
    }
    return 0;
}
