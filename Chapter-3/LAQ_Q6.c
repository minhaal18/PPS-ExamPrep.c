
// LAQ 6
// Question: Write a C program to find the largest element in an array.

#include <stdio.h>

int main()
{
    // Declare an array and variables
    int a[5], i, largest;

    // Read five elements from the user
    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    // Assume the first element is the largest
    largest = a[0];

    // Compare the remaining elements
    for (i = 1; i < 5; i++)
    {
        if (a[i] > largest)
        {
            largest = a[i];
        }
    }

    // Display the largest element
    printf("Largest = %d", largest);

    return 0;
}
