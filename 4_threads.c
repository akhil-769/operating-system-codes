#include <stdio.h>
#include <pthread.h>

void *show(void *arg) {
    printf("Hello from the new thread\n");
    return NULL;
}

int main() {
    pthread_t t;
    pthread_create(&t, NULL, show, NULL);
    pthread_join(t, NULL);
    printf("Back in main\n");
    return 0;
}
