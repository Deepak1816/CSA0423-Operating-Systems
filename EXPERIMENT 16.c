#include <stdio.h>

struct emp {
    int id;
    char name[20];
    float salary;
};

int main() {
    FILE *fp;
    struct emp e;
    int choice, pos;

    fp = fopen("employee.dat", "wb+");
    if (!fp) {
        printf("File error!\n");
        return 1;
    }

    while (1) {
        printf("\n1. Add Employee\n2. Display All\n3. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Emp ID, Name, Salary: ");
                scanf("%d %s %f", &e.id, e.name, &e.salary);
                
                pos = (e.id - 1) * sizeof(struct emp);
                fseek(fp, pos, SEEK_SET);
                fwrite(&e, sizeof(e), 1, fp);
                printf("Record added.\n");
                break;

            case 2:
                rewind(fp);
                printf("\nID\tName\tSalary\n");
                while (fread(&e, sizeof(e), 1, fp))
                    printf("%d\t%s\t%.2f\n", e.id, e.name, e.salary);
                break;

            case 3:
                fclose(fp);
                return 0;
        }
    }
}

