#include <stdio.h>

int main() {
    FILE *fp;
    int num, i, pos;

    fp = fopen("numbers.dat", "wb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter 10 integers:\n");

    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fwrite(&num, sizeof(int), 1, fp);
    }

    fclose(fp);

    fp = fopen("numbers.dat", "rb");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    rewind(fp);

    printf("Enter position (1-10): ");
    scanf("%d", &pos);

    if (pos < 1 || pos > 10) {
        printf("Invalid position.");
        fclose(fp);
        return 1;
    }

    fseek(fp, (long)(pos - 1) * sizeof(int), SEEK_SET);

    printf("Byte position = %ld\n", ftell(fp));

    fread(&num, sizeof(int), 1, fp);

    printf("Integer at position %d = %d", pos, num);

    fclose(fp);

    return 0;
}