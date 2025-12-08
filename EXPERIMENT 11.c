#include <stdio.h>
#include <pthread.h>

void* work(void* arg) {
    int id = *(int*)arg;
    printf("Thread %d is running...\n", id);
    return NULL;
}

int main() {
    pthread_t t1, t2;
    int a = 1, b = 2;

    pthread_create(&t1, NULL, work, &a);
    pthread_create(&t2, NULL, work, &b);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Both threads completed.\n");
    return 0;
}

