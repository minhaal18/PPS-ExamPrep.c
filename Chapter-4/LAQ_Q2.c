
// LAQ 2
// Question: Write a C program to access array elements using pointers.

#include <stdio.h>

int main()
{
    // Declare and initialize an array
    int a[5] = {10, 20, 30, 40, 50};

    // Declare a pointer and store the array address
    int *p = a;

    // Declare a loop variable
    int i;

    // Display array elements using pointer arithmetic
    for (i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}
