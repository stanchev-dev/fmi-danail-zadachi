//4. Да се напише функция, която приема число и матрица, чиито редове и колони са сортирани в растящ ред. 
//Функцията да връща индексите на реда и колоната, на която се намира числото (реализира се чрез двоично търсене).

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

void findIndex(int matrix[][COLS], int number)
    {
        for (int i = 0; i < ROWS; i++)
        {
            for (int j = 0; j < COLS; j++)
            {
                if (matrix[i][j] == number)
                {
                    printf("%d ", i);
                    printf("%d", j);
                }
            }
        }
    }

int main()
{
    int matrix[ROWS][COLS];
    int num;
    scanf("%d", &num);
    
    getMatrix(matrix);
    findIndex(matrix, num);
    
}
