// LAQ 4
// Question: Write a C program to read and display student details using a structure.

#include <stdio.h>

// Declare a structure named student
struct student
{
    int roll;
    char name[30];
    float marks;
};

int main(void)
{
    // Declare a structure variable
    struct student s;

    // Read student details
    printf("Enter roll, name and marks: ");
    scanf("%d %s %f", &s.roll, s.name, &s.marks);

    // Display student details
    printf("\nRoll : %d\n", s.roll);
    printf("Name : %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);

    return 0;
}
