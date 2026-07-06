
/*
Type 3 - Function that take input as a parameter and returns
*/

#include<stdio.h>

int findSum(int a, int b)
{
    int sum = a + b;
    return sum;
}

int findDifference(int a, int b)
{
    int difference = a - b;
    return difference;
}

int main()
{
    int x = 10, y = 20;
    int z;

    z = findSum(x, y);
    printf("The sum of %d and %d is %d", x, y, z);

    z = findDifference(x, y);
    printf("The difference of %d and %d is %d", x, y, z);
}