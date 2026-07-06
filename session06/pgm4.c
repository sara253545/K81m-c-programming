
/*
4. Program to print the following pattern
1 2 3 4 
5 6 7 8

*/
#include<stdio.h>

int main()
{
    int k = 1;
    for(int i = 1; i <= 2; i++)
    {
        for(int j = 1; j <= 4; j++)
        {
            printf("%d ", k);
            k++;
        }

        printf("\n");
    }
}

