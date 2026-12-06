#include <stdio.h>
#include <stdlib.h>

int *createArray(int n) {
    int *arr, i;

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
        return NULL;

    printf("Enter elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    return arr;
}

int main() {
    int n, i;
    int *ptr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
        return 1;

    ptr = createArray(n);

    if (ptr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Array elements:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}