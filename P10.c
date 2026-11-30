#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr, *temp;
    int n, newSize, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    // Allocate initial memory
    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    // Accept initial elements
    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Enter expanded size
    printf("Enter new size: ");
    scanf("%d", &newSize);

    // Expand memory using realloc
    temp = (int *)realloc(arr, newSize * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed.");
        free(arr);
        return 1;
    }

    arr = temp;

    // Accept additional elements
    printf("Enter %d additional elements: ", newSize - n);

    for (i = n; i < newSize; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Display complete array
    printf("Complete array: ");

    for (i = 0; i < newSize; i++)
    {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}