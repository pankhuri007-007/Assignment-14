#include <stdio.h>
#include <stdlib.h>

// Function to allocate and initialize array
void createArray(int **arr, int n)
{
    int i;

    *arr = (int *)malloc(n * sizeof(int));

    if (*arr == NULL)
    {
        printf("Memory allocation failed.");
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
    int *arr;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Pass address of pointer
    createArray(&arr, n);

    if (arr == NULL)
    {
        return 1;
    }

    // Display array
    printf("Array elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // Release memory
    free(arr);

    return 0;
}