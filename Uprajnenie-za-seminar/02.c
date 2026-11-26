#include <stdio.h>

int findEl(const int arr[], const size_t size, const int element)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {9, 18, 9, -50, 12, 18, 15, 12, -50};
    size_t size = 9;
    int element = -5;
    
    printf("%d", findEl(arr, size, element));
} 
    
