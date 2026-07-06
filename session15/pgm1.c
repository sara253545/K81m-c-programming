/*
1. Program to demonstrate the use of pointers in C
*/


#include<stdio.h>
int main()
{
    int a = 10;
    int b = 20;

    int *pa = NULL;
    int *pb = NULL;

    pa = &a;
    pb = &b;

    printf("\nValue of a is %d", a);
    printf("\nAddress of a is %p", &a);
    printf("\nValue of pointer pa (is the address of a which) is %p", pa);
    printf("\nValue stored in the address stored in the pointer pa is %d", *pa);

    printf("\nValue of b is %d", b);
    printf("\nAddress of b is %p", &b);
    printf("\nValue of pointer pb (is the address of b which) is %p", pb);
    printf("\nValue stored in the address stored in the pointer pb is %d", *pb);
}





