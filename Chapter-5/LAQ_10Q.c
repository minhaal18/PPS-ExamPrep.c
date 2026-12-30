// LAQ 10
// Question: Write a C program to demonstrate the use of enum in C.

#include <stdio.h>

// Declare an enumeration for days of the week
enum Day
{
    MON = 1, TUE, WED, THU, FRI, SAT, SUN
};

int main(void)
{
    // Declare an enum variable and assign WED
    enum Day today = WED;

    // Display the day number
    printf("Day number: %d\n", today);

    return 0;
}
