/**
7. Program to print the following pattern

*
* *
* * * 
* * * * 
* * * * *
* * * *
* * *
* *
*

 */

#include<stdio.h>

int main()
{
    //Loop to print the upper half of the pattern
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }

    //Loop to print the lower half of the pattern
    for(int i = 4; i >= 1; i--)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}
