// LAQ 8
// Question: Write a C program to demonstrate Call by Value.

#include <stdio.h>

// Function to change the value of a variable
void changeVal(int x)
{
    x = 50;  // Changes only the local copy
}

int main(void)
{
    int a = 10;

    // Pass the value of a to the function
    changeVal(a);

    // Display the original value of a
    printf("After Call by Value: a = %d\n", a);

    return 0;
}



// LAQ 8
// Question: Write a C program to demonstrate Call by Reference.

#include <stdio.h>

// Function to change the value using a pointer
void changeRef(int *x)
{
    *x = 50;  // Changes the original variable
}

int main(void)
{
    int a = 10;

    // Pass the address of a to the function
    changeRef(&a);

    // Display the modified value of a
    printf("After Call by Reference: a = %d\n", a);

    return 0;
}
