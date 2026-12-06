#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char line[500], longest[500] = "";
    int lineNo = 0, maxLength = 0, len;

    fp = fopen("story.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {
        lineNo++;
        printf("%d: %s", lineNo, line);

        len = strlen(line);

        if (len > 0 && line[len - 1] == '\n')
            len--;

        if (len > maxLength) {
            maxLength = len;
            strcpy(longest, line);
        }
    }

    printf("\nLongest line: %s", longest);
    printf("Length = %d characters", maxLength);

    fclose(fp);

    return 0;
}