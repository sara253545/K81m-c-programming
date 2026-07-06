
/**
6. Program to print the following pattern
* * * * *
* * * *
* * *
* *
*

 */
#include<stdio.h>

int main()
{
    //Loop to print the pattern
    for(int i = 5; i >= 1; i--)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("* " );
        }

        printf("\n");
    }
}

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