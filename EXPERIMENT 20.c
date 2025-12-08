#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

sem_t mutex, write_lock;
int read_count = 0;

void* reader(void* arg) {
    long id = (long)arg;

    sem_wait(&mutex);
    read_count++;
    if (read_count == 1)
        sem_wait(&write_lock); // Block writer
    sem_post(&mutex);

    printf("Reader %ld is reading...\n", id);
    sleep(1);

    sem_wait(&mutex);
    read_count--;
    if (read_count == 0)
        sem_post(&write_lock); // Allow writer
    sem_post(&mutex);

    return NULL;
}

void* writer(void* arg) {
    long id = (long)arg;

    sem_wait(&write_lock);
    printf("Writer %ld is writing...\n", id);
    sleep(2);
    sem_post(&write_lock);

    return NULL;
}

int main() {
    pthread_t r1, r2, w1;

    sem_init(&mutex, 0, 1);
    sem_init(&write_lock, 0, 1);

    pthread_create(&r1, NULL, reader, (void*)1);
    pthread_create(&r2, NULL, reader, (void*)2);
    pthread_create(&w1, NULL, writer, (void*)1);

    pthread_join(r1, NULL);
    pthread_join(r2, NULL);
    pthread_join(w1, NULL);

    sem_destroy(&mutex);
    sem_destroy(&write_lock);

    return 0;
}

