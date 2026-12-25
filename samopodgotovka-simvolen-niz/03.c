#include <stdio.h>
// Задача 3. Замяна на цифрите
// Напиши функция, която заменя всяка цифра със символа '*'.
// void replaceDigits(char str[])

// Вход: "ab12cd3"
// Изход: "ab**cd*"

void replaceDigits(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            str[i] = '*';
        }
    }
}


int main()
{
    char str[] = "ab12cd3";
    replaceDigits(str);
    
    printf("%s", str);
    
    return 0;
}
