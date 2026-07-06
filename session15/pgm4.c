/**
 * 4. Program to swap two numbers using pointers in C
 */

#include<stdio.h>
void swap(int *pa, int *pb)
{
    int temp;

    temp = *pa;
    *pa = *pb;
    *pb = temp;
}


int main()
{
    int x = 10;
    int y = 20;

    printf("\nBefore swapping, value of x is %d and value of y is %d", x, y);

    swap(&x, &y); //Call by Reference

    printf("\nAfter swapping, value of x is %d and value of y is %d", x, y);
}