
// LAQ 8
// Question: Write a C program to add two matrices using 2D arrays.

#include <stdio.h>

int main()
{
    // Declare three 2D arrays and loop variables
    int a[2][2], b[2][2], c[2][2];
    int i, j;

    // Read the first matrix
    printf("Enter 4 elements of first matrix: ");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Read the second matrix
    printf("Enter 4 elements of second matrix: ");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Add the corresponding elements of both matrices
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    // Display the resultant matrix
    printf("Sum matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d ", c[i][j]);
        }

        printf("\n");
    }

    return 0;
}
