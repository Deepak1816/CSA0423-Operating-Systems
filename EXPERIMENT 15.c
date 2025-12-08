#include <stdio.h>
#include <string.h>

int main() {
    int users, i, j, choice, count[10];
    char uname[10][20], files[10][10][20], fname[20];

    printf("Enter number of users: ");
    scanf("%d", &users);

    for(i=0;i<users;i++) {
        printf("Enter user %d name: ", i+1);
        scanf("%s", uname[i]);
        count[i] = 0;
    }

    while(1) {
        printf("\n1. Create File\n2. Display\n3. Exit\n");
        scanf("%d", &choice);

        if(choice == 1) {
            int u;
            printf("Enter user index (0 - %d): ", users-1);
            scanf("%d", &u);

            printf("Enter file name: ");
            scanf("%s", fname);

            strcpy(files[u][count[u]++], fname);
            printf("File created under %s\n", uname[u]);
        }
        else if(choice == 2) {
            for(i=0;i<users;i++) {
                printf("\nUser: %s\n", uname[i]);
                for(j=0;j<count[i];j++)
                    printf("   %s\n", files[i][j]);
            }
        }
        else break;
    }

    return 0;
}

