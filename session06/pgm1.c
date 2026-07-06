#include<stdio.h>

/*
1. Program to print the following pattern

* * * * *
* * * * * 
* * * * *

*/
int main()
{
    //Loop to print the pattern
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 1; j <= 5; j++)
        {
            printf("%d ", j);
        }

        printf("\n");
    }
}