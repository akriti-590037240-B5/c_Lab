#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char department[50];
    float salary;
};

int main() {
    FILE *fp;
    struct Employee e;
    int n, i;

    fp = fopen("employees.dat", "ab");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter ID, name, department and salary: ");
        scanf("%d %49s %49s %f",
              &e.id, e.name, e.department, &e.salary);

        if (fwrite(&e, sizeof(e), 1, fp) != 1) {
            printf("Write error.");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("employees.dat", "rb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("\nEmployee Records:\n");

    while (fread(&e, sizeof(e), 1, fp) == 1) {
        printf("%d %s %s %.2f\n",
               e.id, e.name, e.department, e.salary);
    }

    fclose(fp);

    return 0;
}