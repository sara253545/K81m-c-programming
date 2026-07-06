
/*
4. Write a C program to create a function 
findSum(int arr[], int size) to find the sum of array elements
*/

#include<stdio.h>

void findSum(int arr[], int size)
{
    int sum = 0;
    for(int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }

    //Output
    printf("\nThe sum of the array elements is %d", sum);
}

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int b[5] = {25, 35, 45, 55, 65};

    findSum(a, 5);
    findSum(b, 5);
}

