//2. Write a program to find the roots of a quadratic equation.

#include<stdio.h>
#include<math.h>

int main()
{
    //Declaration
    float a = 0.0, b = 0.0, c = 0.0;
    float d = 0.0;
    float x1 = 0.0, x2 = 0.0; 

    //Input
    printf("Enter the coefficients of quadratic equation : ");
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &c);

    //Computation
    d = (b * b) - (4 * a * c);
    x1 = (-b + sqrt(d) ) / (2 * a);
    x2 = (-b - sqrt(d) ) / (2 * a);

    //Output
    printf("\nThe given quadratic equation is : %fx^2 + %fx + %f", a, b, c);
    printf("\nx1 = %f", x1);
    printf("\nx2 = %f", x2);
}



