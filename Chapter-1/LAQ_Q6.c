//  Example Program Using printf() and scanf()


// Question: Write a C program to demonstrate the use of printf() and scanf() functions.

#include <stdio.h>

int main()
{
    // Declare variables to store student details
    int rollNo;
    float marks;
    char grade;

    // Read roll number from the user
    printf("Enter roll number: ");
    scanf("%d", &rollNo);

    // Read marks from the user
    printf("Enter marks: ");
    scanf("%f", &marks);

    // Read grade from the user
    printf("Enter grade: ");
    scanf(" %c", &grade);

    // Display student details
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", rollNo);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);

    return 0;
}
