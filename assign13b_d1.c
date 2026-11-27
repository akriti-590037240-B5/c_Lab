#include <stdio.h>

struct Student {
    int marks1, marks2, marks3;
};

int main() {
    struct Student s;
    struct Student *ptr;

    ptr = &s;

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &ptr->marks1, &ptr->marks2, &ptr->marks3);

    int total = ptr->marks1 + ptr->marks2 + ptr->marks3;
    float average = total / 3.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", average);

    if (average >= 90)
        printf("\nGrade = A");
    else if (average >= 75)
        printf("\nGrade = B");
    else if (average >= 60)
        printf("\nGrade = C");
    else if (average >= 40)
        printf("\nGrade = D");
    else
        printf("\nGrade = F");

    return 0;
}