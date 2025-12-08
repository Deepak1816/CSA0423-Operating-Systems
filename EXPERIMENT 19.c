#include <stdio.h>
#include <pthread.h>

int shared_counter = 0;
pthread_mutex_t lock;

void* increment(void* arg) {
    pthread_mutex_lock(&lock);   // Enter critical section
    int i;
    for (i = 0; i < 5; i++) {
        shared_counter++;
        printf("Thread %ld -> Counter: %d\n", (long)arg, shared_counter);
    }
    pthread_mutex_unlock(&lock); // Exit critical section
    return NULL;
}

int main() {
    pthread_t t1, t2;

    pthread_mutex_init(&lock, NULL);

    pthread_create(&t1, NULL, increment, (void*)1);
    pthread_create(&t2, NULL, increment, (void*)2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_mutex_destroy(&lock);

    printf("Final Counter Value: %d\n", shared_counter);
    return 0;
}

