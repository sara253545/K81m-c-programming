//4. Write a program to input the names of n states and its capitals.

#include<stdio.h>
#define MAX_STATE_CAPITAL 100
#define MAX_STR_LENGTH 20

int main()
{
    char nameOfState[MAX_STATE_CAPITAL][MAX_STR_LENGTH];
    char nameOfCapital[MAX_STATE_CAPITAL][MAX_STR_LENGTH];
    int n;
    char ch;

    //Input n
    printf("Enter the number of states : ");
    scanf("%d", &n);

    //Flush the enter key
    scanf("%c", &ch);

    //Input names of n students
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter the name of state %d : ", (i+1));
        fgets(nameOfState[i], MAX_STR_LENGTH, stdin);

        printf("\nEnter its capital : ");
        fgets(nameOfCapital[i], MAX_STR_LENGTH, stdin);
    }

    //Output name
    printf("\nSTATE\tCAPITAL");
    for(int i = 0; i < n; i++)
    {
        printf("%s\t%s", nameOfState[i], nameOfCapital[i]);
    }
}