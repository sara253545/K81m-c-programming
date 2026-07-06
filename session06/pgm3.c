/*
3. Program to print the following pattern

1 1 1 1 1 
2 2 2 2 2
3 3 3 3 3

*/
#include<stdio.h>
int main()
{
    //Loop to print the pattern
    for(int i = 1; i <= 3; i++)
    {
        for(int j = 1; j <= 5; j++)
        {
            printf("%d ", i);
        }

        printf("\n");
    }
}