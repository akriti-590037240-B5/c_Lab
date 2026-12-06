#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols, i, j;
    int **matrix;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || cols <= 0)
        return 1;

    matrix = (int **)malloc(rows * sizeof(int *));

    if (matrix == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < rows; i++) {
        matrix[i] = (int *)malloc(cols * sizeof(int));

        if (matrix[i] == NULL) {
            printf("Memory allocation failed");

            for (j = 0; j < i; j++) {
                free(matrix[j]);
            }

            free(matrix);
            return 1;
        }
    }

    printf("Enter matrix elements:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Matrix:\n");

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }

    for (i = 0; i < rows; i++) {
        free(matrix[i]);
    }

    free(matrix);
    matrix = NULL;

    return 0;
}