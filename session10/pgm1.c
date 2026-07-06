/**
 * 1. Write a program to demonstrate string declaration and initialization.
 */

#include<stdio.h>

int main()
{
    char a[5];
    char name[30] = "COMP";
    char address[] = "No. 648, 1st main, c block, aecs layout, bangalore 560037";
    char schoolName[30] = "";

    printf("Enter the school name : ");
    fgets(schoolName, sizeof(schoolName), stdin);

    printf("%s\n", name);
    printf("%s\n", address);
    printf("%s\n", schoolName);

    char str1[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char str2[6] = "Hello";
}