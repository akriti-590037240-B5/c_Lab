#include <stdio.h>
#include <stdlib.h>

void createArray(int **ptr, int n) {
    int i;

    *ptr = (int *)malloc(n * sizeof(int));

    if (*ptr == NULL)
        return;

    for (i = 0; i < n; i++) {
        (*ptr)[i] = (i + 1) * 10;
    }
}

int main() {
    int n, i;
    int *arr = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    createArray(&arr, n);

    if (arr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Array elements:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    arr = NULL;

    return 0;
}