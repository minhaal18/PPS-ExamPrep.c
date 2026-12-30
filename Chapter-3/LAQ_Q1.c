
// LAQ 1
// Question: Write a C program to find factorial of a number using recursion.

#include <stdio.h>

// Recursive function to calculate factorial
int fact(int n)
{
    // Base condition
    if (n <= 1)
        return 1;

    // Function calls itself with n-1
    return n * fact(n - 1);
}

int main()
{
    // Declare a variable
    int n;

    // Read a number from the user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Call the factorial function and display the result
    printf("Factorial = %d", fact(n));

    return 0;
}
