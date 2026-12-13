//3. Да се напише програма, която въвежда квадратна матрица с максимален брой елементи 10х10.
//Да се изведат елементите над главния диагонал.
// Да се изведат елементите под главния диагонал

#include <stdio.h>
#define MAX 10

void getMatrix(int matrix[][MAX], int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void underMainDiagonal(int matrix[][MAX], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i > j)
            {
                printf("%d ", matrix[i][j]);
            }
        }
    }
}

void overMainDiagonal(int matrix[][MAX], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i < j)
            {
                printf("%d ", matrix[i][j]);
            }
        }
    }
}

int main()
{
    int size;
    scanf("%d", &size);
    
    if (size > MAX || size < 1)
    {
        return 1;
    }
    
    int matrix[MAX][MAX];
    getMatrix(matrix, size);
    
    underMainDiagonal(matrix, size);
    
    printf("\n");
    
    overMainDiagonal(matrix, size);

    
}
