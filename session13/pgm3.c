/**
 * 3. Write a C program to create a function printArray(int arr[], int size) 
 * to print all elements of an array.
 * 
 * (Category 2 - Takes input as a parameter but does not return)
 * 
 */
#include<stdio.h>

void printArray(int arr[], int size)
{
    printf("\n--------------------------");
    for(int i = 0; i < size; i++)
    {
        printf("\nElement at index %d is %d", i, arr[i]);
    }
    printf("\n--------------------------");
}

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int b[5] = {25, 35, 45, 55, 65};

    findSum(a, 5);
}

