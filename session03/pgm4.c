/**
 * 4. Program to find the greatest of 2 numbers
 */

#include <stdio.h>

int main() 
{
    //Declaration
    float num1 = 0.0, num2 = 0.0;

    //Input
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    //Computation and Output
    if (num1 > num2) 
    {
        printf("\n%.2f is greater than %.2f\n", num1, num2);
    } 
    else if (num2 > num1) 
    {
        printf("\n%.2f is greater than %.2f\n", num2, num1);
    } 
    else 
    {
        printf("\nBoth numbers are equal.\n");
    }

    return 0;
}


