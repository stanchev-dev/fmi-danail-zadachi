// Задача 6: Да се напише функция, която приема низ и връща броя на думите в него (думите са разделени с произволен брой интервали
// , табулации и препинателни знаци). Валидна дума съдържа единствено букви, цифри и долна черта.
// Вход: "Me? Why always me?", Изход: 4

#include <stdio.h>
int countWords(char str[])
{
    int count = 0;
    int inWord = 0; //bool
    for (int i = 0; str[i] != '\0'; i++)
    {
        if ((str[i] >= 'a' && str[i] <= 'z') ||
            (str[i] >= 'A' && str[i] <= 'Z') ||
            (str[i] >= '0' && str[i] <= '9') ||
            str[i] == '_')
        {
            if (inWord == 0)
            {
                count++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }
    }
    
    return count;
}

int main()
{
    char str[] = "Me? Why always me?";

    printf("%d", countWords(str));

    return 0;

}
