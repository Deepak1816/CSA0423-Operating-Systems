#include <stdio.h>

int main() {
    int i;
    int chopstick[5] = {1,1,1,1,1};

    for(i = 0; i < 5; i++) {
        if(chopstick[i] && chopstick[(i+1)%5]) {
            chopstick[i] = chopstick[(i+1)%5] = 0;
            printf("Philosopher %d is eating.\n", i);
            chopstick[i] = chopstick[(i+1)%5] = 1;
        } else {
            printf("Philosopher %d is thinking.\n", i);
        }
    }

    return 0;
}

