#include <stdio.h>
#include <string.h>

int main() {
    FILE *in, *out;
    char word[50], replace[50];
    char line[1000], *pos;
    char result[2000];

    in = fopen("input.txt", "r");
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL) {
        printf("File cannot be opened.");
        if (in != NULL) fclose(in);
        if (out != NULL) fclose(out);
        return 1;
    }

    printf("Enter word to search: ");
    scanf("%49s", word);

    printf("Enter replacement word: ");
    scanf("%49s", replace);

    while (fgets(line, sizeof(line), in) != NULL) {
        result[0] = '\0';

        while ((pos = strstr(line, word)) != NULL) {
            strncat(result, line, pos - line);
            strcat(result, replace);
            strcpy(line, pos + strlen(word));
        }

        strcat(result, line);
        fputs(result, out);
    }

    fclose(in);
    fclose(out);

    printf("Text replaced successfully.");

    return 0;
}