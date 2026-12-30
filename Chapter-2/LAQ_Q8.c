
// LAQ 8
// Question: Write a C program to add two numbers using a function.

#include <stdio.h>

// Function declaration (prototype)
int add(int, int);

int main()
{
    // Declare two integer variables
    int a, b;

    // Read two numbers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Call the add function and display the result
    printf("Sum = %d", add(a, b));

    return 0;
}

// Function definition
int add(int x, int y)
{
    // Return the sum of two numbers
    return x + y;
}
