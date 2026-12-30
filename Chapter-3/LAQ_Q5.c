
// LAQ 5
// Question: Write a C program to find the sum of array elements.

#include <stdio.h>

int main()
{
    // Declare and initialize an array
    int a[5] = {10, 20, 30, 40, 50};

    // Declare loop variable and initialize sum to 0
    int i, sum = 0;

    // Calculate the sum of array elements
    for (i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    // Display the total sum
    printf("Sum = %d", sum);

    return 0;
}
