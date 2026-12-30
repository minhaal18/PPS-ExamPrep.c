
// LAQ 4
// Question: Write a C program to demonstrate macro substitution using #define.

#include <stdio.h>

// Define a constant macro
#define PI 3.14159

// Define a macro to calculate the cube
#define CUBE(x) ((x) * (x) * (x))

int main()
{
    // Declare and initialize a variable
    int n = 3;

    // Display the value of PI
    printf("PI = %.2f\n", PI);

    // Calculate and display the cube of n
    printf("Cube = %d", CUBE(n));

    return 0;
}
