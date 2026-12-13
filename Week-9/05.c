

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

void zigzag(int matrix[][COLS])
    {
        for (int i = 0; i < ROWS; i++)
        {
            if (i % 2 != 0)
            {
               for (int j = COLS - 1; j >= 0; j--)
                {
                    printf("%d ", matrix[i][j]);
                } 
            }
            else
            {
                for (int j = 0; j < COLS; j++)
                {
                    printf("%d ", matrix[i][j]);
                }
            }
            
        }
    }

int main()
{
    int matrix[ROWS][COLS];
    
    getMatrix(matrix);
    zigzag(matrix);
    
}
