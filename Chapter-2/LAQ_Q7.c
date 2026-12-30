
// LAQ 7
// Question: Write a C program to reverse a number and check whether it is a palindrome.

#include <stdio.h>

int main()
{
    // Declare variables
    int n, temp, digit, rev = 0;

    // Read a non-negative number
    printf("Enter a non-negative number: ");
    scanf("%d", &n);

    // Store the original number in temp
    temp = n;

    // Reverse the number using while loop
    while (temp > 0)
    {
        // Get the last digit
        digit = temp % 10;

        // Add the digit to the reversed number
        rev = rev * 10 + digit;

        // Remove the last digit
        temp = temp / 10;
    }

    // Display the reversed number
    printf("Reverse = %d\n", rev);

    // Check whether the number is palindrome
    if (rev == n)
        printf("Palindrome");
    else
        printf("Not a palindrome");

    return 0;
}
