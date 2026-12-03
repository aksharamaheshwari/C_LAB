#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i;
    int *arr;
    printf("Enter the number of integers: ");
    scanf("%d", &n);
    arr = (int *)calloc(n, sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Initial values in allocated memory:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    free(arr);
    arr = NULL;
    return 0;
}
