/**
 * 3. Program to swap two numbers without using a third variable in C
 */

#include<stdio.h>
void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;
}


int main()
{
    int x = 10;
    int y = 20;

    printf("\nBefore swapping, value of x is %d and value of y is %d", x, y);

    swap(x, y); //Call by Value

    printf("\nAfter swapping, value of x is %d and value of y is %d", x, y);
}