#include <stdio.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], pr[n], wt[n], tat[n], rem[n];
    int complete = 0, time = 0, i, smallest;

    for(i = 0; i < n; i++) {
        printf("Enter Burst Time of P%d: ", i+1);
        scanf("%d", &bt[i]);
        printf("Enter Priority of P%d (smaller = higher priority): ", i+1);
        scanf("%d", &pr[i]);
        rem[i] = bt[i];
    }

    while(complete != n) {
        smallest = -1;
        for(i = 0; i < n; i++) {
            if(rem[i] > 0 && (smallest == -1 || pr[i] < pr[smallest]))
                smallest = i;
        }

        rem[smallest]--;
        time++;

        if(rem[smallest] == 0) {
            complete++;
            tat[smallest] = time;
            wt[smallest] = tat[smallest] - bt[smallest];
        }
    }

    printf("\nP\tBT\tPR\tWT\tTAT\n");
    for(i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\t%d\n", i+1, bt[i], pr[i], wt[i], tat[i]);

    return 0;
}

