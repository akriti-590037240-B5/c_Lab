#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e;
    struct Employee *ptr;

    ptr = &e;

    printf("Enter Employee ID: ");
    scanf("%d", &ptr->id);

    printf("Enter Employee Name: ");
    scanf("%49s", ptr->name);

    printf("Enter Employee Salary: ");
    scanf("%f", &ptr->salary);

    printf("\nOriginal Salary = %.2f", ptr->salary);

    printf("\nEnter New Salary: ");
    scanf("%f", &ptr->salary);

    printf("\nEmployee Details");
    printf("\nEmployee ID = %d", ptr->id);
    printf("\nEmployee Name = %s", ptr->name);
    printf("\nUpdated Salary = %.2f", ptr->salary);

    return 0;
}