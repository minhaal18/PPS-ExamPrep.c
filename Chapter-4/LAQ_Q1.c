
// LAQ 1
// Question: Write a C program to demonstrate pointer to pointer in C.

#include <stdio.h>

int main()
{
    // Declare and initialize an integer variable
    int a = 50;

    // Declare a pointer that stores the address of a
    int *p = &a;

    // Declare a double pointer that stores the address of p
    int **q = &p;

    // Display the original variable value
    printf("a = %d\n", a);

    // Display the value using a single pointer
    printf("*p = %d\n", *p);

    // Display the value using a double pointer
    printf("**q = %d\n", **q);

    return 0;
}
