#include <stdio.h>
#include <stdlib.h>

// Function that creates and returns an array
int *createArray(int n)
{
    int *arr;
    int i;

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        return NULL;
    }

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    return arr;   // Return address of array
}

int main()
{
    int n, i;
    int *arr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Call function and receive array address
    arr = createArray(n);

    if (arr == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    // Display returned array
    printf("Returned array: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // Release memory
    free(arr);

    return 0;
}