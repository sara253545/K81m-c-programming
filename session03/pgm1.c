//1. Write a program to find the area of a circle.

#include <stdio.h>
#define PI 3.14159

int main() 
{
    //Declaration
    float radius = 0.0, area = 0.0;
    
    //Input
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    
    //Compute
    area = PI * radius * radius;
    
    //Output
    printf("\nThe area of the circle of radius %.2f is %.2f \n", radius, area);
    
    return 0;
}