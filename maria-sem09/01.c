// Задача 1: Да се напише функция insertAt(index, element), която
// добавя елемент на дадена позиция в динамичен масив. Масивът да се преоразмери с точна големина!
// 8 12 92 32 4,
// insertAt(4, 123);
// 8 12 92 32 123 4

#include <stdio.h>
#include <stdlib.h>

void insertAt(int** arr, size_t* size, unsigned index, int element) 
{
    if (index > *size)
    {
        return; //ползваме само return, защото void не връща никаква стойност 
    }
    
    int* temp = (int*)realloc(*arr,  (*size + 1) * sizeof(int));
    
    if (temp == NULL)
    {
        perror("Failed to allocate memory");
        return;
    }
    
    *arr = temp;
    (*size)++;
    
    for(size_t i = *size - 1; i > index; i--)
    {
        (*arr)[i] = (*arr)[i - 1];
    }
    
    (*arr)[index] = element;
    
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
    int element;
    printf("Enter index and element:\n");
    scanf("%u %d", &index, &element);
    
    insertAt(&arr, &n, index, element);
    
    for (size_t i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    free(arr);
    
    return 0;
}
