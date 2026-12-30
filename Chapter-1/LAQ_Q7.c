
// Question 7 : Write a C program to perform arithmetic operations on two integers.

#include <stdio.h>

int main()
{
    // Declare two integer variables
    int a, b;

    // Read two integers from the user
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Perform and display addition
    printf("Sum = %d\n", a + b);

    // Perform and display subtraction
    printf("Difference = %d\n", a - b);

    // Perform and display multiplication
    printf("Product = %d\n", a * b);

    // Perform and display division
    printf("Quotient = %d\n", a / b);

    // Perform and display modulus (remainder)
    printf("Remainder = %d\n", a % b);

    return 0;
}
