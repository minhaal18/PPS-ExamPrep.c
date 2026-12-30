
// Question 1 LAQ: Write a C program to demonstrate relational and logical operators.

#include <stdio.h>

int main()
{
    // Declare two integer variables
    int a, b;

    // Read two numbers from the user
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Perform relational operations
    printf("a < b : %d\n", a < b);
    printf("a <= b : %d\n", a <= b);
    printf("a > b : %d\n", a > b);
    printf("a >= b : %d\n", a >= b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    // Perform logical AND operation
    printf("Both positive : %d\n", a > 0 && b > 0);

    // Perform logical OR operation
    printf("Any positive : %d\n", a > 0 || b > 0);

    // Perform logical NOT operation
    printf("a is zero : %d\n", !a);

    return 0;
}
