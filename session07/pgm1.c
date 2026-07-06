
#include<stdio.h>

int main()
{
    //Declaration
    int a[5];
    int sum;

    //Initialization
    a[0] = 10;
    a[1] = 20;
    a[2] = 30;
    a[3] = 40;
    a[4] = 50;

    //Computation - Find sum of all array elements
    sum = 0;
    for(int i = 0; i < 5; i++)
    {
        sum = sum + a[i];
    }

    //Output
    printf("\nArray elements are : ");
    for(int i = 0; i < 5; i++)
    {
        printf("\nArray element at index %d is %d", i, a[i]);
    }

    //Output
    printf("\nSum of all array elements is %d", sum);
}