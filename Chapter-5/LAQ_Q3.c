// LAQ 3
// Question: Write a C program to copy the contents of one file
// (input.txt) into another file (output.txt).

#include <stdio.h>

int main(void)
{
    FILE *f1, *f2;
    int ch;

    // Open the input file in read mode
    f1 = fopen("input.txt", "r");

    // Open the output file in write mode
    f2 = fopen("output.txt", "w");

    // Check whether both files are opened successfully
    if (f1 == NULL || f2 == NULL)
    {
        printf("Cannot open file.\n");

        // Close the input file if it was opened
        if (f1 != NULL)
        {
            fclose(f1);
        }

        // Close the output file if it was opened
        if (f2 != NULL)
        {
            fclose(f2);
        }

        return 1;
    }

    // Read characters from input file and write into output file
    while ((ch = fgetc(f1)) != EOF)
    {
        fputc(ch, f2);
    }

    // Close both files
    fclose(f1);
    fclose(f2);

    // Display success message
    printf("File copied.\n");

    return 0;
}
