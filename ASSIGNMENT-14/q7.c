#include <stdio.h>
#include <stdlib.h>
int *createArray(int n)
{
    int *arr;
    int i;
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return NULL;
    }
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    return arr;
}
int main()
{
    int n, i;
    int *ptr;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    ptr = createArray(n);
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
