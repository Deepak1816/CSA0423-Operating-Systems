#include <stdio.h>

int main() {
    int b, p, i, j;
    int block[10], process[10];

    printf("Enter number of blocks: ");
    scanf("%d", &b);
    printf("Enter block sizes:\n");
    for(i=0;i<b;i++) scanf("%d",&block[i]);

    printf("Enter number of processes: ");
    scanf("%d", &p);
    printf("Enter process sizes:\n");
    for(i=0;i<p;i++) scanf("%d",&process[i]);

    printf("\n--- First Fit ---\n");
    int temp1[10];
    for(i=0;i<b;i++) temp1[i] = block[i];

    for(i=0;i<p;i++) {
        int allocated = 0;
        for(j=0;j<b;j++) {
            if(temp1[j] >= process[i]) {
                printf("Process %d allocated to Block %d\n", i, j);
                temp1[j] -= process[i];
                allocated = 1;
                break;
            }
        }
        if(!allocated) printf("Process %d NOT allocated\n", i);
    }

    return 0;
}

