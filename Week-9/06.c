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

int Triangle(int matrix[][COLS])
    {
        for (int i = 0; i < ROWS; i++)
        {
           for (int j = 0; j < COLS; j++)
            {
                if (j > i)
                {
                    if (matrix[i][j] != 0) 
                    {
                        return 0;
                    }
                }
            }
        }
        return 1;
    }

int main()
{
    int matrix[ROWS][COLS];
    
    getMatrix(matrix);
    printf("%d", Triangle(matrix));
    
}
