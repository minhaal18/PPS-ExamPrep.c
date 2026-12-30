
// LAQ 4
// Question: Write a C program to calculate BMI and display the weight category.

#include <stdio.h>

int main()
{
    // Declare variables to store weight, height and BMI
    float wt, ht, bmi;

    // Read weight and height from the user
    printf("Enter weight (lb) and height (in): ");
    scanf("%f %f", &wt, &ht);

    // Calculate BMI using the given formula
    bmi = 703 * wt / (ht * ht);

    // Display the calculated BMI
    printf("BMI = %.2f : ", bmi);

    // Check BMI category using if-else-if statements
    if (bmi < 18.5)
        printf("Underweight");

    else if (bmi < 25.0)
        printf("Normal");

    else if (bmi < 30.0)
        printf("Overweight");

    else
        printf("Obese");

    return 0;
}
