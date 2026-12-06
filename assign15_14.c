#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id, age;
    char name[50], gender[10];
    float marks, attendance;
    int missing;
};

int main() {
    FILE *fp, *out, *report;
    struct Student s[500];
    int count = 0, i, j;
    int duplicate = 0, invalid = 0, corrected = 0;
    int finalCount = 0;
    float total = 0, average;
    char line[200];

    fp = fopen("students.csv", "r");

    if (fp == NULL) {
        printf("Input file cannot be opened.");
        return 1;
    }

    fgets(line, sizeof(line), fp); // Skip header

    while (fgets(line, sizeof(line), fp) != NULL) {
        if (line[0] == '\n' || line[0] == '\0')
            continue;

        s[count].missing = 0;

        int result = sscanf(line,
            "%d,%49[^,],%d,%9[^,],%f,%f",
            &s[count].id, s[count].name,
            &s[count].age, s[count].gender,
            &s[count].marks, &s[count].attendance);

        if (result < 4)
            continue;

        if (result < 5)
            s[count].missing = 1;

        if (result < 6)
            s[count].attendance = -1;

        count++;
        if (count >= 500)
            break;
    }

    fclose(fp);

    // Calculate average of available valid marks
    for (i = 0; i < count; i++) {
        if (!s[i].missing &&
            s[i].marks >= 0 && s[i].marks <= 100) {
            total += s[i].marks;
            finalCount++;
        }
    }

    average = finalCount > 0 ? total / finalCount : 0;

    out = fopen("cleaned_students.csv", "w");

    if (out == NULL) {
        printf("Output file cannot be opened.");
        return 1;
    }

    fprintf(out, "ID,Name,Age,Gender,Marks,Attendance\n");

    for (i = 0; i < count; i++) {
        int isDuplicate = 0;

        // Check duplicate ID
        for (j = 0; j < i; j++) {
            if (s[i].id == s[j].id) {
                isDuplicate = 1;
                break;
            }
        }

        if (isDuplicate) {
            duplicate++;
            continue;
        }

        // Check invalid marks or attendance
        if ((!s[i].missing &&
             (s[i].marks < 0 || s[i].marks > 100)) ||
            (s[i].attendance < 0 ||
             s[i].attendance > 100)) {
            invalid++;
            continue;
        }

        // Replace missing marks
        if (s[i].missing) {
            s[i].marks = average;
            corrected++;
        }

        fprintf(out, "%d,%s,%d,%s,%.2f,%.2f\n",
                s[i].id, s[i].name, s[i].age,
                s[i].gender, s[i].marks,
                s[i].attendance);

        finalCount++;
    }

    fclose(out);

    report = fopen("report.txt", "w");

    if (report == NULL) {
        printf("Report file cannot be opened.");
        return 1;
    }

    fprintf(report, "Original records = %d\n", count);
    fprintf(report, "Duplicate records = %d\n", duplicate);
    fprintf(report, "Invalid records = %d\n", invalid);
    fprintf(report, "Corrected records = %d\n", corrected);
    fprintf(report, "Final records = %d\n", finalCount);

    fclose(report);

    printf("Dataset cleaned successfully.\n");
    printf("Original records = %d\n", count);
    printf("Duplicate records = %d\n", duplicate);
    printf("Invalid records = %d\n", invalid);
    printf("Corrected records = %d\n", corrected);
    printf("Final records = %d\n", finalCount);

    return 0;
}