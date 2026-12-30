
// LAQ 9
// Question: Write a C program to demonstrate call by value using a swap function.

#include <stdio.h>

// Function to swap two numbers
void swap(int x, int y)
{
    // Declare a temporary variable
    int t = x;

    // Swap the values
    x = y;
    y = t;

    // Display swapped values inside the function
    printf("Inside swap : x=%d y=%d\n", x, y);
}

int main()
{
    // Declare and initialize two variables
    int a = 5, b = 9;

    // Display values before function call
    printf("Before call : a=%d b=%d\n", a, b);

    // Call the swap function
    swap(a, b);

    // Display values after function call
    printf("After call : a=%d b=%d\n", a, b);

    return 0;
}
