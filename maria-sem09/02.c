// Задача 2: Да се напише функция removeAt(index), която
// премахва елемент от дадена позиция в динамичен масив. Масивът да се преоразмери с точна големина!

#include <stdio.h>
#include <stdlib.h>

void removeAt(int** arr, size_t* size, unsigned index) 
{
    if (index >= *size)
    {
        return; //ползваме само return, защото void не връща никаква стойност 
    }
    
    if (*size == 1)
    {
        free(*arr);
        *arr = NULL;
        *size = 0;
        return;
    }
    
    for(size_t i = index; i < *size -1; i++)
    {
        (*arr)[i] = (*arr)[i + 1];
    }
    
    
    (*size)--;
    int* temp = (int*)realloc(*arr, *size * sizeof(int));
    
    if (temp == NULL)
    {
        perror("Failed to allocate memory");
        return;
    }
    
    *arr = temp;
}

int main()
{
    size_t n = 0;
    
    printf("Enter array size: \n");
    scanf("%zu", &n);
    
    int* arr = (int*)malloc(n * sizeof(int));
    
    if (!arr)
    {
        perror("Failed to allocate memory");
        return 1;
    }
    
    printf("Enter array:\n");
    
    for (size_t i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    unsigned int index;
    printf("Enter index:\n");
    scanf("%u", &index);
    
    removeAt(&arr, &n, index);
    
    for (size_t i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    free(arr);
    
    return 0;
}
