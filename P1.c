#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;

    // Allocate memory for one integer
    ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    // Accept value
    printf("Enter an integer: ");
    scanf("%d", ptr);

    // Display value
    printf("Value = %d\n", *ptr);

    // Release memory
    free(ptr);

    return 0;
}