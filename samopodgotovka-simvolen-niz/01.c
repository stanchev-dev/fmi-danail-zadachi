#include <stdio.h>

int countLowerCase(char str[])
{
    int counter = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            counter++;
        }
    }
    return counter;
}

int main()
{
    
    char str[] = "aB12cd!";
    printf("%d", countLowerCase(str));
    
    return 0;
}
