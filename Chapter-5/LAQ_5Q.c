// LAQ 05
// Question: Write a C program to read and display student details using a structure pointer.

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

    // Declare a pointer to the structure
    struct student *ptr = &s;

    // Read student details using structure pointer
    printf("Enter roll, name and marks: ");
    scanf("%d %29s %f", &ptr->roll, ptr->name, &ptr->marks);

    // Display student details using structure pointer
    printf("\nRoll : %d\n", ptr->roll);
    printf("Name : %s\n", ptr->name);
    printf("Marks: %.2f\n", ptr->marks);

    return 0;
}
