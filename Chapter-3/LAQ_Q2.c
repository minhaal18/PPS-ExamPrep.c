
// LAQ 2
// Question: Write a C program to find GCD of two numbers using recursion.

#include <stdio.h>

// Recursive function to calculate GCD
int gcd(int a, int b)
{
    // Base condition
    if (b == 0)
        return a;

    // Call the function again with remainder
    return gcd(b, a % b);
}

int main()
{
    // Declare two integer variables
    int a, b;

    // Read two numbers from the user
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Call GCD function and display the result
    printf("GCD = %d", gcd(a, b));

    return 0;
}
