
// LAQ 3
// Question: Write a C program to access array elements using pointers.

#include <stdio.h>

int main()
{
    // Declare and initialize an array
    int a[5] = {10, 20, 30, 40, 50};

    // Declare a pointer to store the array address
    int *p = a;

    // Declare loop variable
    int i;

    // Access and display array elements using pointer
    for (i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}
