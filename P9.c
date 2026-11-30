#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *oldArray, *newArray;
    int i;

    // Allocate memory for 3 integers
    oldArray = (int *)calloc(3, sizeof(int));

    if (oldArray == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    printf("Enter 3 elements: ");
    for (i = 0; i < 3; i++)
    {
        scanf("%d", &oldArray[i]);
    }

    // Allocate new array for 5 integers
    newArray = (int *)calloc(5, sizeof(int));

    if (newArray == NULL)
    {
        free(oldArray);
        return 1;
    }

    // Copy old elements
    for (i = 0; i < 3; i++)
    {
        newArray[i] = oldArray[i];
    }

    // Accept 2 additional elements
    printf("Enter 2 additional elements: ");
    for (i = 3; i < 5; i++)
    {
        scanf("%d", &newArray[i]);
    }

    // Display expanded array
    printf("Expanded array: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", newArray[i]);
    }

    // Release both memory blocks
    free(oldArray);
    free(newArray);

    return 0;
}