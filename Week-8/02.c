#include <stdio.h>

int findRedicaChisla(int array[], int size)
{
    int longest = 1;

    for (int i = 0; i < size -1; i++)
    {
        int currentLongest = 1;
        
        for (int j = 0; j < size - i - 1; j++)
        {
            if (array[j] == array[j+1])
            {
                currentLongest += 1;
                
                
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
                
                if (currentLongest > longest)
                {
                    longest = currentLongest;
                }
            }    
            else
            {
                currentLongest = 1;
            }
        }
    }
    return longest;
}

int main()
{
    int massiv[] = {3, 3, 2, 2, 2, 5, 2, 2, 3, 3, 3};
    int size = sizeof(massiv) / sizeof(massiv[0]);
    
    printf("%d", findRedicaChisla(massiv, size));
}
