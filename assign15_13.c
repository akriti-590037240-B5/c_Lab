#include <stdio.h>

int main() {
    FILE *fp;
    int id, age, count = 0;
    char name[50], gender[10];
    float marks, attendance;
    float totalMarks = 0, totalAttendance = 0;
    float highest = -1, lowest = 101;
    int topID, topAge;
    char topName[50], topGender[10];
    float topAttendance;

    fp = fopen("students.csv", "r");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    fscanf(fp, "%*[^\n]\n");  // Skip header

    while (fscanf(fp, "%d,%49[^,],%d,%9[^,],%f,%f",
                  &id, name, &age, gender,
                  &marks, &attendance) == 6) {

        count++;
        totalMarks += marks;
        totalAttendance += attendance;

        if (marks > highest) {
            highest = marks;
            topID = id;
            topAge = age;
            topAttendance = attendance;

            snprintf(topName, sizeof(topName), "%s", name);
            snprintf(topGender, sizeof(topGender), "%s", gender);
        }

        if (marks < lowest)
            lowest = marks;
    }

    fclose(fp);

    if (count == 0) {
        printf("No student records found.");
        return 0;
    }

    printf("Number of records = %d\n", count);
    printf("Average marks = %.2f\n", totalMarks / count);
    printf("Highest marks = %.2f\n", highest);
    printf("Lowest marks = %.2f\n", lowest);
    printf("Average attendance = %.2f\n",
           totalAttendance / count);

    printf("\nTop Student Details:\n");
    printf("ID = %d\n", topID);
    printf("Name = %s\n", topName);
    printf("Age = %d\n", topAge);
    printf("Gender = %s\n", topGender);
    printf("Marks = %.2f\n", highest);
    printf("Attendance = %.2f\n", topAttendance);

    return 0;
}