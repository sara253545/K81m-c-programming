/**
 * Write two functions to find sum and difference that takes an input as a parameter
 * Type 2 functions
 */

#include<stdio.h>

void findSum(int a, int b)
{
    int sum = a + b;
    printf("\nSum of %d and %d is %d", a, b, sum);
}

void findDifference(int a, int b)
{
    int difference = a - b;
    printf("\nDifference of %d and %d is %d", a, b, difference);
}

int main()
{
    findSum(10, 20);
    findSum(100, 200);

    int x = 125, y = 225;
    findSum(x, y);

    findDifference(10, 20);
}