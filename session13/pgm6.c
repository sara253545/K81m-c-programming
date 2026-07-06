
/**
 * 6. Write a C program to create a function int findLength(char str[]) to find the length of a string without using strlen().
 * Category 3 functions
 * 
 */

#include<stdio.h>

int findLength(char str[])
{
    char ch;
    int count = 0;

    for(int i = 0; ; i++)
    {
        ch = str[i];
        if (ch == '\0')
        {
            break;
        }
        else
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char subject[30] = "Computer";

    int result = findLength(subject);

    printf("The length of string %s is %d", subject, result);
}
