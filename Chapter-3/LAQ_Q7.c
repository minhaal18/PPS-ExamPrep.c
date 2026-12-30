
// LAQ 7
// Question: Write a C program to find the sum of array elements using a function.

#include <stdio.h>

// Function to calculate the sum of array elements
int sum(int a[], int n)
{
    // Declare variables
    int i, total = 0;

    // Add all array elements
    for (i = 0; i < n; i++)
    {
        total = total + a[i];
    }

    // Return the total sum
    return total;
}

int main()
{
    // Declare and initialize an array
    int x[5] = {10, 20, 30, 40, 50};

    // Call the sum function and display the result
    printf("Sum = %d", sum(x, 5));

    return 0;
}
