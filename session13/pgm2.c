
/**
 * Type 4 - Function that does not take any input as parameter 
 * but returns
 */

#include<stdio.h>

int findSum()
{
    //Declaration
    int a, b, sum;

    //Input from user
    printf("Enter two numbers : ");
    scanf("%d%d", &a, &b);

    //Compute
    sum = a + b;
    
    //Return the result
    return sum;
}


int main()
{
    int z;

    z = findSum();
    printf("The sum is %d", z);
}

