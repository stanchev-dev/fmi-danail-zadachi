// Задача 3: Да се напише функция, която приема символен низ и преобразува всяка малка латинска буква от него в главна.
// Вход: "a1B2c@DeFg", Изход: "A1B1C@DEFG"

#include <stdio.h>
void lowToHigh(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 'a' + 'A';
        }
    }
}

int main()
{
    char str[] = "a1B2c@DeFg";
    
    lowToHigh(str);
    
    printf("%s", str);
}
