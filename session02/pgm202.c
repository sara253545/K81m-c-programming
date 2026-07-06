
/*
2. Program to prompt and accept two numbers from user 
and find the sum
 */
#include<stdio.h>           

int main()
{
    //Declaration
    int a = 0;
    int b = 0;
    int sum = 0;

    //Input from the user
    printf("Enter the first number : ");
    scanf("%d", &a);
    printf("Enter the second number : ");
    scanf("%d", &b);

    //Computation
    sum = a + b;

    //Output
    printf("The sum of %d and %d is %d", a, b, sum);
}

/*
3. Program to prompt and accept two numbers from user 
and find the difference
*/