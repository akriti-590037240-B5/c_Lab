#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int searchRoll, found = 0;

    fp = fopen("students.dat", "rb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter roll number to search: ");
    scanf("%d", &searchRoll);

    while (fread(&s, sizeof(s), 1, fp) == 1) {
        if (s.roll == searchRoll) {
            printf("\nRecord Found\n");
            printf("Roll: %d\n", s.roll);
            printf("Name: %s\n", s.name);
            printf("Marks: %.2f\n", s.marks);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student record not found.");

    fclose(fp);

    return 0;
}