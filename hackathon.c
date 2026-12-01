#include <stdio.h>
// Structure to store student information
struct Student
{
 char name[30];
 int roll;
 int english;
 int maths;
 int science;
};
// Function declarations
void displayStudent(struct Student s[], int n);
void displayRanking(struct Student s[], int n);
void displayStatistics(struct Student s[], int n);
int main()
{
 // Array of 15 students
 struct Student s[15] =
 {
 {"Aarav",1001,85,90,88},
 {"Riya",1002,92,95,91},
 {"Rahul",1003,70,75,80},
 {"Ananya",1004,88,86,90},
 {"Karan",1005,65,72,68},
 {"Priya",1006,95,98,96},
 {"Arjun",1007,78,82,75},
 {"Sneha",1008,89,91,87},
 {"Aditya",1009,55,60,58},
 {"Ishita",1010,82,85,80},
 {"Rohan",1011,73,70,76}, {"Meera",1012,96,94,97},
 {"Kabir",1013,68,65,72},
 {"Neha",1014,84,88,86},
 {"Vivaan",1015,90,87,92}
 };
 int choice;
 do
 {
 printf("\n===== STUDENT MARKS RECORD =====\n");
 printf("1. View Student Details\n");
 printf("2. Display Ranking\n");
 printf("3. Display Class Statistics\n");
 printf("4. Exit\n");
 printf("\nEnter your choice: ");
 scanf("%d", &choice);
 switch(choice)
 {
 case 1:
 displayStudent(s, 15);
 break;
 case 2:
 displayRanking(s, 15);
 break;
 case 3:
 displayStatistics(s, 15);
 break;
 case 4: printf("\nExiting Program...\n");
 break;
 default:
 printf("\nInvalid Choice!\n");
 }
 } while(choice != 4);
 return 0;
}
// FUNCTION 1: Display student details
void displayStudent(struct Student s[], int n)
{
 int roll, found = 0;
 int total;
 float percentage, cgpa;
 printf("\nEnter Roll Number: ");
 scanf("%d", &roll);
 for(int i = 0; i < n; i++)
 {
 if(s[i].roll == roll)
 {
 found = 1;
 total = s[i].english + s[i].maths + s[i].science; percentage = (total / 300.0) * 100;
 cgpa = percentage / 10;
 printf("\n===== STUDENT DETAILS =====\n");
 printf("Name : %s\n", s[i].name);
 printf("Roll Number: %d\n", s[i].roll);
 printf("English : %d\n", s[i].english);
 printf("Maths : %d\n", s[i].maths);
 printf("Science : %d\n", s[i].science);
 printf("Total Marks: %d / 300\n", total);
 printf("Percentage : %.2f%%\n", percentage);
 printf("CGPA : %.2f\n", cgpa);
 break;
 }
 }
 if(found == 0)
 {
 printf("\nStudent Not Found!\n");
 }
}
// FUNCTION 2: Display student ranking
void displayRanking(struct Student s[], int n)
{ struct Student temp;
 struct Student copy[15];
 // Copy original student records
 for(int i = 0; i < n; i++)
 {
 copy[i] = s[i];
 }
 // Bubble Sort in ascending order
 for(int i = 0; i < n-1; i++)
 {
 for(int j = 0; j < n-i-1; j++)
 {
 int total1 = copy[j].english +
 copy[j].maths +
 copy[j].science;
 int total2 = copy[j+1].english +
 copy[j+1].maths +
 copy[j+1].science;
 if(total1 > total2)
 {
 temp = copy[j];
 copy[j] = copy[j+1];
 copy[j+1] = temp;
 }
 }
 } printf("\n===== STUDENT RANKING =====\n");
 printf("\nRank\tName\t\tRoll No\tTotal Marks\n");
 // Highest marks get Rank 1
 for(int i = n-1, rank = 1; i >= 0; i--, rank++)
 {
 int total = copy[i].english +
 copy[i].maths +
 copy[i].science;
 printf("%d\t%-12s\t%d\t%d\n",
 rank, copy[i].name, copy[i].roll, total);
 }
}
// FUNCTION 3: Display class statistics
void displayStatistics(struct Student s[], int n)
{
 int sum = 0;
 int highest = 0;
 int lowest = 300;
 int highRoll = 0, lowRoll = 0;
 for(int i = 0; i < n; i++)
 {
 int total = s[i].english +
 s[i].maths +
 s[i].science; sum = sum + total;
 if(total > highest)
 {
 highest = total;
 highRoll = s[i].roll;
 }
 if(total < lowest)
 {
 lowest = total;
 lowRoll = s[i].roll;
 }
 }
 printf("\n===== CLASS STATISTICS =====\n");
 printf("Average Marks: %.2f\n", (float)sum/n);
 printf("Highest Marks: %d (Roll No: %d)\n",
 highest, highRoll);
 printf("Lowest Marks : %d (Roll No: %d)\n",
 lowest, lowRoll);
}