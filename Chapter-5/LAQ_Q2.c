// LAQ 02
// Question: Write a C program to create a file named student.txt
// and write the text "Welcome to C Programming" into the file.

#include <stdio.h>

int main(void)
{
    FILE *fp;

    // Open the file in write mode
    fp = fopen("student.txt", "w");

    // Check whether the file opened successfully
    if (fp == NULL)
    {
        printf("Unable to open file\n");
        return 1;
    }

    // Write data into the file
    fprintf(fp, "Welcome to C Programming");

    // Close the file
    fclose(fp);

    // Display success message
    printf("Data written successfully\n");

    return 0;
}
