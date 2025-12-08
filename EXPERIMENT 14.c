#include <stdio.h>
#include <string.h>

int main() {
    char dir[20], files[20][20];
    int n = 0, i;
    strcpy(dir, "Root");

    int choice;
    char fname[20];

    while(1) {
        printf("\n1. Create File\n2. Search File\n3. Display Files\n4. Exit\n");
        scanf("%d", &choice);

        if(choice == 1) {
            printf("Enter file name: ");
            scanf("%s", fname);
            strcpy(files[n++], fname);
            printf("File created.\n");
        }
        else if(choice == 2) {
            printf("Enter file name: ");
            scanf("%s", fname);
            int found = 0;
            for(i=0;i<n;i++) {
                if(strcmp(fname, files[i])==0) {
                    found = 1;
                    break;
                }
            }
            if(found) printf("File FOUND.\n");
            else printf("File NOT found.\n");
        }
        else if(choice == 3) {
            printf("Directory: %s\n", dir);
            for(i=0;i<n;i++)
                printf("%s\n", files[i]);
        }
        else break;
    }

    return 0;
}

