// Задача 4: Да се напише функция, която приема два символни низа и връща дали вторият е подниз на първия.
// Вход: "nightlife"   "night", Изход: yes
// Вход: "storm"   "thunderstorm", Изход: no

#include <stdio.h>
int isSubstring(char str1[], char str2[])
{
    for (int i = 0; str1[i] != '\0'; i++)
    {
        int j = 0;
        
        while (str2[j] != '\0' && str1[i + j] == str2[j])
        {
            j++;
        }
        
        if (str2[j] == '\0')
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    char str1[] = "nightlife";
    char str2[] = "life";
    
    if (isSubstring(str1, str2))
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}
