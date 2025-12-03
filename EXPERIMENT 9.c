#include <stdio.h>

int main() {
    FILE *fp = fopen("shared.txt", "w");
    fprintf(fp, "Hello from Process 1!");
    fclose(fp);

    printf("Data written to shared memory simulation file.\n");

    fp = fopen("shared.txt", "r");
    char msg[50];
    fgets(msg, 50, fp);
    fclose(fp);

    printf("Process 2 read: %s\n", msg);

    return 0;
}

