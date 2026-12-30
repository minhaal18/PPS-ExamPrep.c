

// LAQ 9
// Question: Write a C program to generate Fibonacci series using recursion.

#include <stdio.h>

// Recursive function to find the nth Fibonacci number
int fibonacci(int n)
{
    // Base condition 1
    if (n == 0)
    {
        return 0;
    }

    // Base condition 2
    else if (n == 1)
    {
        return 1;
    }

    // Recursive condition
    else
    {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main()
{
    // Declare a variable to store number of terms
    int terms, i;

    // Read the number of terms
    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    // Display Fibonacci series
    printf("Fibonacci Series: ");

    // Call the recursive function using a for loop
    for (i = 0; i < terms; i++)
    {
        printf("%d ", fibonacci(i));
    }

    return 0;
}
