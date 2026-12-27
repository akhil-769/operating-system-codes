#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void handler(int sig) {
    write(1, "\nCtrl+C caught. Exiting.\n", 25);
    _exit(0);
}

int main() {
    signal(SIGINT, handler);
    while (1) {
        printf("Running... press Ctrl+C\n");
        sleep(1);
    }
}
