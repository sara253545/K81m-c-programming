////2. Write a program to count the frequency of given character in given string
#include<stdio.h>
#include<string.h>

int main()
{
    //Declaration
    char str[30];
    char key, ch;
    int frequency;

    //Input a string from user
    printf("Enter a string : ");
    fgets(str, sizeof(str), stdin);

    //Input a character from user
    printf("Enter a character to be searched : ");
    scanf("%c", &key);

    //Static Initialization
    frequency = 0;

    //Computation - find frequency of key in str
    for(int i = 0; i < strlen(str); i++)
    {
        if(key == str[i]) 
        {
            frequency++;
        }
    }
    
    //Output
    printf("%c is present %d times in %s", key, frequency, str);
}

