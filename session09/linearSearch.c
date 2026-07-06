// linearSearch


#include<stdio.h>

void main()
{
    int a[5] = {20, 15, 10, 25, 18};
    int n = 5;
    int key;
    int position;
    int flag;

    printf("Enter the number to search: ");
    scanf("%d", &key);

    flag = 0; // Flag to check if element is found
    position = -1; // Initialize position to -1 (not found)
    for(int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            position = i+1;
            flag = 1;
            break;
        }
    }

    // Check if the element was found and print the appropriate message
    if (flag == 1)
    {
        printf("Element found at position: %d\n", position);
    }
    else
    {
        printf("Element not found in the array.\n");
    }
}
