/*
2. Write a program to find sum of two numbers using pointers.

*/

#include<stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int sum = 0;

    int *pa = NULL;
    int *pb = NULL;
    int *psum = NULL;

    pa = &a;
    pb = &b;
    psum = &sum;

    *psum = *pa + *pb;

    printf("\nSum of %d and %d is %d", *pa, *pb, *psum);
}