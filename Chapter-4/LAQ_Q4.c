
// LAQ 4
// Question: Write a C program to pass an array to a function and display its elements.

#include <stdio.h>

// Function to display array elements
void display(int a[], int n)
{
    // Declare loop variable
    int i;

    // Display all array elements
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
}

int main()
{
    // Declare and initialize an array
    int x[5] = {10, 20, 30, 40, 50};

    // Call the display function
    display(x, 5);

    return 0;
}
