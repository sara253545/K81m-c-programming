
/**
 * 6. Program to print the day of week using switch case
 */
#include<stdio.h>

int main()
{
    //Declaration
    int day;

    //Input
    printf("Enter a nubmer from 1 to 7 : ");
    scanf("%d", &day);

    //Computation and output
    switch(day)
    {
        case 1:
        printf("The day is Sunday");
        break;

        case 2:
        printf("The day is Monday");
        break;

        case 3:
        printf("The day is Tuesday");
        break;

        case 4:
        printf("The day is Wednesday");
        break;

        case 5:
        printf("The day is Thursday");
        break;

        case 6:
        printf("The day is Friday");
        break;

        case 7:
        printf("The day is Saturday");
        break;

        default:
        printf("Invalid Input");
        
    }

    return 0;
}