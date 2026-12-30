
// LAQ 5
// Question: Write a C program to allocate memory dynamically using malloc().

#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Declare variables and pointer
    int n, i, *p;

    // Read the number of elements
    printf("Enter N: ");
    scanf("%d", &n);

    // Check whether N is positive
    if (n <= 0)
    {
        printf("Enter a positive number");
        return 1;
    }

    // Allocate memory dynamically using malloc()
    p = malloc(n * sizeof(int));

    // Check whether memory allocation is successful
    if (p == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    // Read array elements
    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    // Display array elements
    printf("Array elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", p[i]);
    }

    // Release the allocated memory
    free(p);

    return 0;
}
