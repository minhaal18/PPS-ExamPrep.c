
// LAQ 10
// Question: Write a C program to implement linear search in an array.

#include <stdio.h>

int main()
{
    // Declare variables and an array
    int a[50], n, key, i, found = 0;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read the element to be searched
    printf("Enter key: ");
    scanf("%d", &key);

    // Search for the element
    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            // Display the position if found
            printf("Found at position %d", i + 1);
            found = 1;
            break;
        }
    }

    // Display message if element is not found
    if (!found)
    {
        printf("Element not found");
    }

    return 0;
}
