
/**
 * Program to find the tallest person in the class of n students
 */

#include<stdio.h>

int main()
{
    //Declaration and Initialization
    float height[5] = {20.0, 15.5, 10.8, 25.50, 18.7};
    int n = 5;

    //Initialization
    float tallest = height[0];
    int indexOfTallest = 0;

    //Computation - Find the tallest person and its index
    for(int i = 1; i < n; i++)
    {
        if (height[i] > tallest)
        {
            tallest = height[i];
            indexOfTallest = i;
        } 
    }

    //Display the heights of all students
    for(int i = 0; i < n; i++)
    {
        printf("\nHeight of student %d is %.2f", i+1, height[i]);
    }

    //Display the tallest
    printf("\n--------------------------------------------");
    printf("\nTallest person in the class is at position %d ", indexOfTallest+1);
    printf("and his/her height is %.2f", height[indexOfTallest] );
    printf("\n--------------------------------------------");
}
/**
//Computation - Find the shortest person and its index
float shortest = height[0];
int indexOfShortest = 0;

for(int i = 1; i < n; i++)
{
    if (height[i] < shortest)
    {
        shortest = height[i];
        indexOfShortest = i;
    }
}

*/