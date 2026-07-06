/**
 * Write two functions to find sum and difference.
 * Type 1
 */

#include<stdio.h>

void findSum()
{
     //Declaration
    int a, b, sum;

    //Input 
    printf("\nEnter two numbers : ");
    scanf("%d %d", &a, &b);

    //Computation
    sum = a + b;

    //Output
    printf("\nSum of %d and %d is %d", a, b, sum);
}

void findDifference()
{
     //Declaration
    int a, b, difference;

    //Input 
    printf("\nEnter two numbers : ");
    scanf("%d %d", &a, &b);

    //Computation
    difference = a - b;

    //Output
    printf("\nDifference of %d and %d is %d", a, b, difference);
}

int main()
{
    findSum();
    findDifference();
}