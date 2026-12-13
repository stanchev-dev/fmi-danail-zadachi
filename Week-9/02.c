//2. Да се напише функция, която приема квадратна матрица с n на 
// n елемента отпечатва главния диагонал, след това и второстепенния.
#include <stdio.h>
#define COLS 3
#define ROWS 3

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

void mainDiagonal(int matrix[][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            if (i == j)
            {
                printf("%d ", matrix[i][j]);
            }
        }
    }
}

void secondaryDiagonal(int matrix[][COLS])
{
    for (int i = 0; i < ROWS; i++)
    {
        printf("%d ", matrix[i][COLS - 1 - i]);
    }
}

int main()
{
    int matrix[ROWS][COLS];
    getMatrix(matrix);
    
    mainDiagonal(matrix);
    secondaryDiagonal(matrix);

    
}
