
/*2. Copy one string into another string */

#include<stdio.h>
#include<string.h>

int main()
{
    //Write code snippet to copy one string into another string
    char source[10] = "ABCD";
    char target[10] = "";

    for(int i = 0; i < strlen(source); i++)
    {
        target[i] = source[i];
    }

    target[strlen(source)] = '\0';
    
    printf("Original: %s", source);
    printf("\n");

    printf("Copied: %s", target);
    printf("\n");

    char target2[10] = "";
    strcpy(target2, source);
    printf("Using strcpy: %s", target2);
}

/**
 * 3. PRogram to check if two strings are equal
 */
