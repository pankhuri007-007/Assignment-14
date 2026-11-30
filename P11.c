#include <stdio.h>
#include <stdlib.h>

int main()
{
    int **matrix;
    int rows, cols, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    // Allocate memory for rows
    matrix = (int **)malloc(rows * sizeof(int *));

    if (matrix == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    // Allocate memory for each row
    for (i = 0; i < rows; i++)
    {
        matrix[i] = (int *)malloc(cols * sizeof(int));
    }

    // Input matrix elements
    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Display matrix
    printf("Matrix:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Free each row
    for (i = 0; i < rows; i++)
    {
        free(matrix[i]);
    }

    // Free main pointer
    free(matrix);

    return 0;
}