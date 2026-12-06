#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch, characters = 0, words = 0, lines = 0;
    int digits = 0, alphabets = 0, spaces = 0;
    int special = 0, inWord = 0;

    fp = fopen("notes.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (isalpha(ch))
            alphabets++;
        else if (isdigit(ch))
            digits++;
        else if (ch == ' ')
            spaces++;
        else if (ch == '\n')
            lines++;
        else
            special++;

        if (isspace(ch))
            inWord = 0;
        else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);
    printf("Digits = %d\n", digits);
    printf("Alphabets = %d\n", alphabets);
    printf("Spaces = %d\n", spaces);
    printf("Special characters = %d\n", special);

    return 0;
}