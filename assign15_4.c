#include <stdio.h>

int main() {
    FILE *fp;
    int roll, n, i;
    char name[50];
    float marks;

    fp = fopen("students.txt", "a");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d %49s %f", &roll, name, &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("\nComplete Student Records:\n");

    while (fscanf(fp, "%d %49s %f", &roll, name, &marks) == 3) {
        printf("%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);

    return 0;
}