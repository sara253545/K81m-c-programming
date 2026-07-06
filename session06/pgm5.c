/*
5. Program to print the following pattern

*
* * 
* * * 
* * * * 
* * * * *

*/

#include<stdio.h>

int main()
{
    //Loop to print the pattern
    for(int i = 1; i <= 5; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("* " );
        }

        printf("\n");
    }
}

