/*

    *
   **
  ***
 ****
*****


*/
#include <stdio.h>

int main()
{
    //Loop to print the pattern
    for(int i = 1; i <= 5; i++)
    {
        //Loop to print spaces in the current row
        for(int j = 1; j <= 5-i; j++)
        {
            printf(" ");
        }

        //Loop to print stars
        for(int j= 1; j <= i; j++)
        {
            printf("*");
        }

        //Go to next line
        printf("\n");
    }
}