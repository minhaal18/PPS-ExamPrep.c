
// LAQ 10
// Question: Write a C program to demonstrate different storage classes in C.

// Declare a global variable
#include <stdio.h>

int total = 100;

int main()
{
    // Declare an auto variable
    auto int a = 10;

    // Declare a register variable
    register int i;

    // Access the external variable
    extern int total;

    // Declare a constant variable
    const float PI = 3.14f;

    // Repeat the loop 3 times
    for (i = 0; i < 3; i++)
    {
        a++;
    }

    // Display the values
    printf("a=%d total=%d PI=%.2f", a, total, PI);

    return 0;
}
