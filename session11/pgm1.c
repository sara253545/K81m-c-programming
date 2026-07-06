//1. Write a C program to count uppercase, lowercase, digits and special characters  in a string

#include<stdio.h>

int main()
{
    //Declaration
    char str[30];
    int upperCaseCount, lowerCaseCount, digitCount, specialCharacterCount;
    char ch;

    //Input
    print("Enter a string : ");
    fgets(str, sizeof(str), stdin);
    
    //Static Initialization
    upperCaseCount = 0;
    lowerCaseCount = 0;
    digitCount = 0;
    specialCharacterCount = 0;

    //Computation
    for(int i = 0; i < strlen(str); i++)
    {
        ch = str[i];

        if (ch >= 'A' && ch <= 'Z')
        {
            upperCaseCount++;
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            lowerCaseCount++;
        }
        else if (ch >= '0' && ch <= '9')
        {
            digitCount++;
        }
        else
        {
            specialCharacterCount++;
        }
    }

    //Output
    printf("\nNo. of uppercase letters is %d", upperCaseCount);
    printf("\nNo. of lowercase letters is %d", lowerCaseCount);
    printf("\nNo. of digits is %d", digitCount);
    printf("\nNo. of special characters is %d", specialCharacterCount);
}


