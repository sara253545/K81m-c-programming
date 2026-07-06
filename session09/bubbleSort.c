

/**
 * Bubble Sort implementation in C
 */

#include <stdio.h>

int main()
{
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr)/sizeof(arr[0]);
    int flag;

    // Display the original array
    printf("Original array: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    //Efficient Bubble Sort Algorithm
    for (int i = 0; i < n-1; i++) 
    {
        flag = 0; // Flag to check if any swapping occurs
        for (int j = 0; j < n-i-1; j++) 
        {
            if (arr[j] > arr[j+1]) 
            {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = 1; // Set flag to 1 if swapping occurs
            }
        }

        // If no swapping occurred, the array is already sorted
        if (flag == 0)
        {
            break;
        }
    }

    // Print the sorted array
    printf("Sorted array: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}