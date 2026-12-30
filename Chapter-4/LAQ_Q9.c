// LAQ 9
// Question: Write a C program to swap two numbers using pointers (Call by Reference).

#include <stdio.h>

// Function to swap two numbers using pointers
void swap(int *x, int *y)
{
    int temp;

    // Store the value of x in a temporary variable
    temp = *x;

    // Assign the value of y to x
    *x = *y;

    // Assign the temporary value to y
    *y = temp;
}

int main(void)
{
    int a, b;

    // Read two numbers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Display numbers before swapping
    printf("Before swapping: a = %d, b = %d\n", a, b);

    // Pass the addresses of a and b to the swap function
    swap(&a, &b);

    // Display numbers after swapping
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
