
/**
 * 3. Program to compare two strings
 */

#include<stdio.h>
#include<string.h>


int main()
{
    char s1[10] = "GOAT";

    char s2[10] = "BAT";

    int result = strcmp(s1, s2);

    if (result > 0 )
    {
        printf("%s alphabetically greater than %s", s1, s2);
    }
    else if (result < 0)
    {
        printf("%s is alphabetically smaller than %s", s1, s2);
    }
    else if (result == 0)
    {
        printf("%s is alphabetically equal to %s", s1, s2);
    }

}