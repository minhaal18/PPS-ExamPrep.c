// LAQ 09
// Question: Write a C program to demonstrate the use of typedef.

#include <stdio.h>

// Create alternative names for data types
typedef int uint;
typedef float marks_t;

int main(void)
{
    // Declare variables using typedef names
    uint roll = 101;
    marks_t m = 87.5;

    // Display roll number and marks
    printf("Roll = %d, Marks = %.1f\n", roll, m);

    return 0;
}
