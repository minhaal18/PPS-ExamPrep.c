
// LAQ 6
// Question: Write a C program to print a star pattern using nested loops.

#include <stdio.h>

int main()
{
    // Declare loop variables and initialize n to 4
    int i, j, n = 4;

    // Outer loop controls the number of rows
    for (i = 1; i <= n; i++)
    {
        // Inner loop prints stars in each row
        for (j = 0; j < i; j++)
        {
            printf("*");
        }

        // Move to the next line after each row
        printf("\n");
    }

    return 0;
}
