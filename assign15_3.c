#include <stdio.h>

int main() {
    FILE *src, *dest;
    int ch, count = 0;

    src = fopen("source.txt", "r");

    if (src == NULL) {
        printf("Source file cannot be opened.");
        return 1;
    }

    dest = fopen("destination.txt", "w");

    if (dest == NULL) {
        printf("Destination file cannot be opened.");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
        count++;
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully.");
    printf("\nCharacters copied = %d", count);

    return 0;
}