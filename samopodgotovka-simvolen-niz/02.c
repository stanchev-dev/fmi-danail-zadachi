#include <stdio.h>
// Задача 2. Сума на цифрите
// Напиши функция, която връща сумата на всички цифри в символен низ.
// int sumDigits(char str[])
// Вход: "a2b3c4"
// Изход: 9

int sumDigits (char str[])
{
    int sum = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            str[i] -= '0';
            sum += i;
        }
    }
    return sum;
}


int main()
{
    char str[] = "a2b3c4";
    
    printf("%d", sumDigits(str));
    
    return 0;
}
