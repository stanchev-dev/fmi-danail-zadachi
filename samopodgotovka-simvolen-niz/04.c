#include <stdio.h>
// Задача 4. Премахване на цифрите
// Напиши функция, която премахва всички цифри от символен низ.
// void removeDigits(char str[])


// Вход: "ab12cd3"

// Изход: "abcd"
void removeDigits(char str[])
{
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] < '0' || str[i] > '9')
        {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}


int main()
{
    char str[] = "ab12cd3";
    removeDigits(str);
    
    printf("%s", str);
    
    return 0;
}
