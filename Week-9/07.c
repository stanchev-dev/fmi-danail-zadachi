#include <stdio.h>
#define ROWS 3
#define COLS 3

void getMatrix(int matrix[][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
       for (int j = 0; j < COLS; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void Transponant(int matrix[][COLS])
    {
        for (int i = 0; i < COLS; i++)
        {
           for (int j = 0; j < ROWS; j++)
            {
                printf("%d ", matrix[j][i]);
            }
            printf("\n");
        }
    }

int main()
{
    int matrix[ROWS][COLS];
    
    getMatrix(matrix);
    Transponant(matrix);
    
}
