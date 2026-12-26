// Задача 2: Да се напише функция, която приема символен низ, 
// премахва от него всички символи, които не са цифри, и връща като резултат числото, което се образува от тези цифри.
// Вход: "jdhg81sgt37f1!#d466%", Изход: 81371466
#include <stdio.h>

int myAtoi(char str[])
{
    int number = 0;
    
    for (int i = 0; str[i] != '\0'; i++)
    {
        number = number * 10 + (str[i] - '0'); 
    }
    
    return number;
}
void removeChar(char str[])
{
    int j = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
}

int main()
{
    char str[] = "jdhg81sgt37f1!#d466%";
    
    removeChar(str);
    
    printf("%d", myAtoi(str));
}
