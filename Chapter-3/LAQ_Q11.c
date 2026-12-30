
// LAQ 11
// Question: Write a C program to implement binary search on a sorted array.

#include <stdio.h>

int main()
{
    // Declare variables and array
    int a[50], n, key, low, high, mid, i, found = 0;

    // Read the number of elements
    printf("Enter n (sorted elements): ");
    scanf("%d", &n);

    // Read sorted array elements
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read the element to be searched
    printf("Enter key: ");
    scanf("%d", &key);

    // Initialize the searching range
    low = 0;
    high = n - 1;

    // Perform binary search
    while (low <= high)
    {
        // Find the middle position
        mid = (low + high) / 2;

        // Check whether the middle element is the key
        if (a[mid] == key)
        {
            printf("Found at position %d", mid + 1);
            found = 1;
            break;
        }

        // Search in the right half
        else if (a[mid] < key)
        {
            low = mid + 1;
        }

        // Search in the left half
        else
        {
            high = mid - 1;
        }
    }

    // Display message if the element is not found
    if (!found)
    {
        printf("Element not found");
    }

    return 0;
}
