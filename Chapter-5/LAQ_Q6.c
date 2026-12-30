// LAQ 06
// Question: Write a C program to demonstrate the working of a union
// and show how different members share the same memory location.

#include <stdio.h>

// Declare a union named data
union data
{
    int i;
    float f;
    char c;
};

int main(void)
{
    // Declare a union variable
    union data d;

    // Assign an integer value
    d.i = 10;

    // Display the integer value
    printf("i = %d\n", d.i);

    // Assign a float value (overwrites the previous value)
    d.f = 5.5;

    // Display the float value
    printf("f = %.1f\n", d.f);

    // Display the size of the union
    printf("Size of union = %zu bytes\n", sizeof(d));

    return 0;
}
