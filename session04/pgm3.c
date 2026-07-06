/*
3. Program to print even numbers from 1 to 10
*/

#include<stdio.h>
int main()
{
    //Declaration
    int i = 0;

    //Static Initialization
    i = 1;

    //Loop to print even numbers from 1 to 10
    while(i <= 10)
    {
        //Check if i is even
        if(i % 2 == 0)
        {
            printf("%d ", i);
        }
        
        //Increment by 1
        i = i + 1;
    }
}

