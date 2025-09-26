#include <stdio.h>
#include <pthread.h>

void *helper(void *arg) {
    printf("HELPER\n");
    return NULL;
}

int main() {
    pthread_t thread;
    pthread_create(&thread, NULL, &helper, NULL);

    // Without join: nondeterministic output
    // pthread_yield();

    // With join: always HELPER first, then MAIN
    pthread_join(thread, NULL);

    printf("MAIN\n");
    return 0;
}
