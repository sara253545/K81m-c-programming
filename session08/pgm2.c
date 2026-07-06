/**
 * 2. Write a program to sort an array of 5 integers
 * in ascending order using selection sort
 */
#include<stdio.h>

int main()
{
    int a[5] = {20, 15, 10, 25, 18};
    int n = 5;
    int temp;
    int smallest, indexOfSmallest;

    //Display before sorting
    printf("\nArray before sorting: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d  ", a[i]);
    }

    //Selection Sort
    for(int i = 0; i < n-1; i++)
    {
        //Step 1 - Find the smallest and index Of smallest
        smallest = a[i];
        indexOfSmallest = i;

        for(int j = i + 1; j < n; j++)
        {
            if (a[j] < smallest)
            {
                smallest = a[j];
                indexOfSmallest = j;
            }
        }

        //Step 2 - Swap it with correct location
        temp = a[i];
        a[i] = a[indexOfSmallest];
        a[indexOfSmallest] = temp;
    }

    //Display after sorting
    printf("\nArray after sorting: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d  ", a[i]);
    }
}

/**
Session #08 - Homework
1. Program to prompt and accept the marks of n students in physics, chemistry 
and mathematics and display the total marks and percentage of each student.
Example:
Student 1: 80 90 85
Student 2: 75 80 70
Student 3: 90 95 92
Student 4: 60 65 70
Student 5: 85 80 90

Output:
Students Marks List
Student No.  Physics  Chemistry  Mathematics  Total Marks  Percentage
1            80       90         85           255          85.00%
2            75       80         70           225          75.00%
3            90       95         92           277          92.33%
4            60       65         70           195          65.00%
5            85       80         90           255          85.00%  


2. Sort the above students marks list in descending order based on total marks 
using selection sort and display the sorted list.

OUTPUT
Students Marks List in Descending Order of Total Marks
Student No.  Physics  Chemistry  Mathematics  Total Marks  Percentage
3            90       95         92           277          92.33%
1            80       90         85           255          85.00%
5            85       80         90           255          85.00%
2            75       80         70           225          75.00%
4            60       65         70           195          65.00%
 */


