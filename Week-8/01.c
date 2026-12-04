#include <stdio.h>

int findPosition(int array[], int size, int number)
{
    int left = 0;
    int right = size -1;
    
    while(left <= right)
    {
        int mid = (left + right) / 2 ;
        
        if (array[mid] > number)
        {
            right = mid - 1;
        }
        else
        {
            left = mid +1;
        }
    }
    return left;
}
int main()
{
    
    int number;
    scanf("%d", &number);
    
    int massiv[] = {1, 2, 5, 7, 8, 9};
    int size = sizeof(massiv) / sizeof(massiv[0]);
    
    printf("%d", findPosition(massiv, size, number));
}

// Чрез линейно търсене
// #include <stdio.h>

// int findPosition(int array[], int size, int number)
// {
//     for (int i = size - 1; i >= 0; i--)
//         {
//             if (number > array[i]) 
//             {
//                 return i + 1;
//             }
//         }
//     return 0;
// }

// int main()
// {
    
//     int number;
//     scanf("%d", &number);
    
//     int massiv[] = {1, 2, 5, 7, 8, 9};
//     int size = sizeof(massiv) / sizeof(massiv[0]);
    
//     printf("%d", findPosition(massiv, size, number));
// }
