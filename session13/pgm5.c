
/**
Write a C program to create a function linearSearch(int arr[], int size, int key) 
to search for an element in an array.
*/

void linearSearch(int arr[], int size, int key)
{
    int position = -1;
    int flag = 0;
    for(int i = 0; i < size; i++)
    {
        if (key == arr[i])
        {
            position = i + 1;
            flag = 1;
            break;
        }
    }

    if (flag == 1)
    {
        printf("%d is found at position %d", key, position);
    }
    else
    {
        printf("%d is not found");
    }
}


int main()
{
    int a[] = {5, 15, 35, 25, 65, 30, 50, 70};
    int key = 25;
    int size = 8;

    linearSearch(a, size, key);
}