//3. Write a program to find the roots of a quadratic equation.

#include<stdio.h>
#include<math.h>

int main()
{
    //Declaration
    float a = 0.0, b = 0.0, c = 0.0;
    float d = 0.0;
    float x1 = 0.0, x2 = 0.0; 
    float p = 0.0, q = 0.0;

    //Input
    printf("Enter the coefficients of quadratic equation : ");
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &c);

    //Computation - Calculate descriminant
    d = (b * b) - (4 * a * c);

    printf("\nThe given quadratic equation is : %.2fx^2 + %.2fx + %.2f", a, b, c);

    if (d < 0)
    {
        p = -b / (2*a);
        q = sqrt(-d) / (2 * a);

        printf("\nRoots are Imaginary");
        printf("\nRoot 1 = %.2f + i %.2f", p, q);
        printf("\nRoot 2 = %.2f - i %.2f", p, q);

    }
    else if(d == 0)
    {
        x1 = x2 = -b / (2*a);
        printf("\nRoots are real and equal. It is = %.2f", x1);
    }
    else if (d > 0)
    {
        x1 = (-b + sqrt(d) ) / (2 * a);
        x2 = (-b - sqrt(d) ) / (2 * a);
        printf("\nRoots are real and unequal");
        printf("\nx1 = %.2f", x1);
        printf("\nx2 = %.2f", x2);
    }
}



