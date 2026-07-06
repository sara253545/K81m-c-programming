/*
4. Program to print factors of a given number n = 20
*/

#include<stdio.h>

int main()
{
    //Declaration
    int n = 0, i = 0;

    //Static Initialization
    n = 20;
    i = 1;

    //Loop to print factors of n
    printf("The factors of %d are : ", n);
    while (i <= n)
    {
        //Check if i is a factor of n
        if (n % i == 0)
        {
            printf("%d ", i);
        }

        //Increment i by 1
        i = i + 1;
    }
}