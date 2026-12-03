#include <stdio.h>
#include <stdlib.h>
void createArray(int **arr, int n)
{
    int i;
    *arr = (int *)malloc(n * sizeof(int));
    if (*arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &(*arr)[i]);
    }
}
int main()
{
    int *ptr = NULL;
    int n, i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    createArray(&ptr, n);
    if (ptr == NULL)
    {
        return 1;
    }
    printf("Array elements are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }
    free(ptr);
    ptr = NULL;
    return 0;
}
