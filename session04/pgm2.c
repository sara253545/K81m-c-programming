
/**
 * 2. Program to print first 5 natural numbers using while loop
 */
#include<stdio.h>

int main()
{
    //Declaration
    int counter = 0;

    //Static Initialization
    counter = 1;

    //Loop to print first 5 natural numbers
    while(counter <= 5)
    {
        printf("%d \n", counter);
        counter = counter + 1;
    }
}