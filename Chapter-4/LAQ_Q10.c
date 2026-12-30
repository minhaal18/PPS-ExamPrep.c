// LAQ 10
// Question: Write a C program to find the sum of array elements using pointers and a function.

#include <stdio.h>

// Function to calculate the sum of array elements
int findSum(int *a, int n)
{
    int i, sum = 0;

    // Add all array elements using pointer notation
    for (i = 0; i < n; i++)
    {
        sum = sum + *(a + i);
    }

    // Return the total sum
    return sum;
}

int main(void)
{
    int arr[100], n, i, total;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements from the user
    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Call the function to calculate the sum
    total = findSum(arr, n);

    // Display the sum of array elements
    printf("Sum of array elements = %d\n", total);

    return 0;
}
