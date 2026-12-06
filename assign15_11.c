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
    float newMarks;

    fp = fopen("students.dat", "rb+");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &searchRoll);

    printf("Enter new marks: ");
    scanf("%f", &newMarks);

    while (fread(&s, sizeof(s), 1, fp) == 1) {
        if (s.roll == searchRoll) {
            s.marks = newMarks;

            fseek(fp, -(long)sizeof(s), SEEK_CUR);

            if (fwrite(&s, sizeof(s), 1, fp) != 1) {
                printf("Update error.");
                fclose(fp);
                return 1;
            }

            found = 1;
            break;
        }
    }

    if (found)
        printf("Record updated successfully.");
    else
        printf("Student not found.");

    fclose(fp);

    return 0;
}
