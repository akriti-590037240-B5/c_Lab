#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int *oldArr, *newArr;

    oldArr = (int *)calloc(3, sizeof(int));

    if (oldArr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter 3 elements:\n");

    for (i = 0; i < 3; i++) {
        scanf("%d", &oldArr[i]);
    }

    newArr = (int *)calloc(5, sizeof(int));

    if (newArr == NULL) {
        printf("Memory allocation failed");
        free(oldArr);
        return 1;
    }

    for (i = 0; i < 3; i++) {
        newArr[i] = oldArr[i];
    }

    printf("Enter 2 additional elements:\n");

    for (i = 3; i < 5; i++) {
        scanf("%d", &newArr[i]);
    }

    printf("Expanded array:\n");

    for (i = 0; i < 5; i++) {
        printf("%d ", newArr[i]);
    }

    free(oldArr);
    free(newArr);

    oldArr = NULL;
    newArr = NULL;

    return 0;
}