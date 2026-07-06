
/**
 * 
 * Menu Driven Programs
 * 
 * 1. Addition
 * 2. Subtraction
 * 
 */


#include<stdio.h>

void findSum()
{
     //Declaration
    int a, b, sum;

    //Input 
    printf("\nEnter two numbers : ");
    scanf("%d %d", &a, &b);

    //Computation
    sum = a + b;

    //Output
    printf("\nSum of %d and %d is %d", a, b, sum);
    printf("\n----------------------------------------");
}


void findDifference()
{
     //Declaration
    int a, b, difference;

    //Input 
    printf("\nEnter two numbers : ");
    scanf("%d %d", &a, &b);

    //Computation
    difference = a - b;

    //Output
    printf("\nDifference of %d and %d is %d", a, b, difference);
    printf("\n----------------------------------------");
}

int main()
{
    int choice;
    char ch = 'n';

    do
    {
        printf("\n----------------------------------------");
        printf("\n|              M E N U                 |");
        printf("\n----------------------------------------");
        printf("\n|            1. Addition               |");
        printf("\n|            2. Subtraction            |");
        printf("\n|            3. Multiplication         |");
        printf("\n----------------------------------------");
        printf("\n|               0. Exit                |");
        printf("\n----------------------------------------");

        printf("\nEnter your choice : ");
        scanf("%d", &choice);   

        printf("\n----------------------------------------");
        switch(choice)
        {
            case 0:
            printf("OK..");
            break;

            case 1:
            findSum();
            break;

            case 2: 
            findDifference();
            break;

            default:
            printf("Ok");
        }

        scanf("%c", &ch); //Flush the enter key
        printf("\nDo you want to continue (y/n) : ");
        scanf("%c", &ch);

    } while(ch == 'y' || ch == 'Y');

    printf("\n----------------------------------------");
    printf("\n|  THANK YOU... PLEASE VISIT US AGAIN  |");
    printf("\n----------------------------------------");


}

