// LAQ 6
// Question: Write a C program to store and display names of three students using an array of strings.

#include <stdio.h>

int main(void)
{
    // Declare an array of character pointers to store three names
    char *names[] = {"Ravi", "Sita", "John"};

    int i;

    // Use a for loop to display all three names
    for (i = 0; i < 3; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;  // End the program successfully
}
