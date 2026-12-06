#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;
    int i;

    fp = fopen("students.dat", "wb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    for (i = 0; i < 5; i++) {
        printf("Enter roll, name and marks: ");
        scanf("%d %49s %f", &s.roll, s.name, &s.marks);

        if (fwrite(&s, sizeof(s), 1, fp) != 1) {
            printf("Write error.");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("students.dat", "rb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("\nStudent Records:\n");

    while (fread(&s, sizeof(s), 1, fp) == 1) {
        printf("%d %s %.2f\n", s.roll, s.name, s.marks);
    }

    fclose(fp);

    return 0;
}