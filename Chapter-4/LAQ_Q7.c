// LAQ 7
// Question: Write a C program to dynamically allocate memory for an array of integers using malloc(), read the elements and display them.

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i;
    int *ptr;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Dynamically allocate memory using malloc()
    ptr = (int *)malloc(n * sizeof(int));

    // Check whether memory allocation was successful
    if (ptr == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Read the integer elements
    printf("Enter %d integers:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", (ptr + i));
    }

    // Display the allocated elements
    printf("Allocated elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i));
    }

    // Release the dynamically allocated memory
    free(ptr);

    return 0;
}
