/*
4. Write a C program to create a structure Product with product ID, product name, quantity, and price.
Read and display product details.
*/

#include<stdio.h>

struct Product
{
    int productID;
    char productName[30];
    int quantity;
    float price;
};

typedef struct Product PROD;

int main()
{
    PROD p;

    //Input
    printf("\nEnter the product ID, product name, quantity and price : ");
    scanf("%d", &p.productID);
    scanf(" %[^\n]", p.productName); //Take input with spaces until newline is encountered
    scanf("%d", &p.quantity);
    scanf("%f", &p.price);

    //Output
    printf("\nThe details of product is : ");
    printf("\nProduct ID : %d", p.productID);
    printf("\nProduct Name : %s", p.productName);
    printf("\nQuantity : %d", p.quantity);
    printf("\nPrice : %f", p.price);
    printf("\n");
}