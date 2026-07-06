
// binarySearch 

#include <stdio.h>

void main()
{
    int a[5] = {10, 15, 18, 20, 25}; // Sorted array
    int n = 5;
    int key;
    int lowIndex, highIndex, midIndex;
    int flag;
    int position;

    printf("Enter the number to search: ");
    scanf("%d", &key);

    lowIndex = 0; // Starting index
    highIndex = n - 1; // Ending index
    flag = 0; // Flag to check if element is found
    position = -1; // Initialize position to -1 (not found)

    while (lowIndex <= highIndex)
    {
        midIndex = (lowIndex + highIndex) / 2; // Calculate the middle index

        if (a[midIndex] == key)
        {
            flag = 1; // Element found
            position = midIndex + 1; // Store the position (1-based index)
            break;
        }
        else if (a[midIndex] < key)
        {
            lowIndex = midIndex + 1; // Search in the right half
        }
        else
        {
            highIndex = midIndex - 1; // Search in the left half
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