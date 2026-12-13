//1. Да се напише функция, която приема матрица и връща най-малкия й елемент.

#include <stdio.h>
#include <limits.h>
#define COLS 2
#define ROWS 2

void getMatrix(int matrix[ROWS][COLS])
{
    for(int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

int findSmallest(int matrix[ROWS][COLS])
{
    int smallest = INT_MAX;
    for(int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (matrix[i][j] < smallest)
            {
                smallest = matrix[i][j];
            }
        }
    }
    return smallest;
}

int main()
{
    int matrix[ROWS][COLS];
    getMatrix(matrix);
    
    printf("%d", findSmallest(matrix));
    
}
