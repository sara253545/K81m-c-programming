//Array of Strings
//3. Write a program to prompt and accept names of n students
// and display them.

#include<stdio.h>
#define MAX_STUDENTS 5
#define MAX_STR_LEN 10

int main()
{
    //Declaration
    int n;
    char arrayOfNames[MAX_STUDENTS][MAX_STR_LEN];
    char ch;

    //Input n
    printf("Enter the number of students : ");
    scanf("%d", &n);

    //Flush the enter key
    scanf("%c", &ch);

    //Input names of n students
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter the name of student %d : ", (i+1));
        fgets(arrayOfNames[i], MAX_STR_LEN, stdin);
    }

    //Output
    for(int i = 0; i < n; i++)
    {   
        printf("Name of student %d is %s", (i+1), arrayOfNames[i]);
    }
}


