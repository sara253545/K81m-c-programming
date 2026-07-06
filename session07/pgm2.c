/**
 * Program to input the marks of n students and output the total marks of the class.
 */

#include<stdio.h>
#define MAX_STUDENTS 100

int main()
{
    //Declaration
    int marks[MAX_STUDENTS];
    int n;
    int sum;

    //Input n
    printf("\nEnter the number of students : ");
    scanf("%d", &n);

    //Input the marks of n students
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter the marks of student %d : ", (i+1) );
        scanf("%d", &marks[i]);
    }

    //Computation
    sum = 0;
    for(int i = 0; i < n; i++)
    {
        sum = sum + marks[i];
    }

    //Output the array
    for(int i = 0; i < n; i++)
    {
        printf("\nMarks of student %d is %d", (i+1), marks[i]);
    }

    //Outpu the total marks
    printf("\n------------------------------");
    printf("\n  Class Total is %d", sum);
    printf("\n------------------------------");

}

/**
 * 3. Program to input the salary of n employees and output the total salary of the company.
 */

 /**
  * 4. Program to input the age of n persons and output the average age of the group.
  */

/**
 * 5. Program to input the height of n persons and output the maximum height of the group.
 */