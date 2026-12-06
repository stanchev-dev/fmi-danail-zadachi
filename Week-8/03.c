//3. Да се напише функция, която приема масив от цели неотрицателни числа и връща първото липсващо число.
#include <stdio.h>

int sortedArray(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i -1 ; j++)
        {
            if (array[j] > array[j+1])
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}

int findMissingNumber(int array[], int size)
{
        for (int j = 0; j < size -1 ; j++)
        {
            if (array[j+1] - array[j] > 1)
            {
                int missingNum = array[j] + 1;
                return missingNum;
            }
        }
    return -1;
}

int main()
{
    int array[] = {0, 6, 3, 2, 1};
    
    int size = sizeof(array) / sizeof(int);
    
    sortedArray(array, size);
    printf("%d", findMissingNumber(array, size));
    
}
