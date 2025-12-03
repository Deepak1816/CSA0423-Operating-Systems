#include <stdio.h>

int main() {
    int n, tq;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[20], rem[20], wt[20], tat[20];
    int i, done, time;

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    for(i = 0; i < n; i++) {
        printf("Enter Burst Time of P%d: ", i+1);
        scanf("%d", &bt[i]);
        rem[i] = bt[i];
        wt[i] = 0;
        tat[i] = 0;
    }

    time = 0;

    do {
        done = 1;

        for(i = 0; i < n; i++) {
            if(rem[i] > 0) {
                done = 0;

                if(rem[i] > tq) {
                    time += tq;
                    rem[i] -= tq;
                } else {
                    time += rem[i];
                    wt[i] = time - bt[i];
                    rem[i] = 0;
                }
            }
        }

    } while(!done);

    for(i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    printf("\nP\tBT\tWT\tTAT\n");
    for(i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], wt[i], tat[i]);

    return 0;
}

