#include <stdio.h>

int main() {
    FILE *mq = fopen("msgqueue.txt", "w");
    fprintf(mq, "Message from Process 1");
    fclose(mq);

    printf("Message sent to queue.\n");

    mq = fopen("msgqueue.txt", "r");
    char msg[50];
    fgets(msg, 50, mq);
    fclose(mq);

    printf("Message received: %s\n", msg);

    return 0;
}

