// LAQ 08
// Question: Write a C program using an array of structures to read
// and display student details and calculate average marks.

#include <stdio.h>

// Define a structure named student
struct student
{
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    // Declare an array of structures
    struct student s[50];

    int n, i;
    float sum = 0;

    // Read the number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    // Read details of all students
    for (i = 0; i < n; i++)
    {
        printf("Enter roll, name, marks of student %d: ", i + 1);

        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);

        // Add student marks to the total sum
        sum = sum + s[i].marks;
    }

    // Display the student details
    printf("\nRoll\tName\tMarks\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    // Calculate and display average marks
    printf("Average marks = %.2f\n", sum / n);

    return 0;
}
