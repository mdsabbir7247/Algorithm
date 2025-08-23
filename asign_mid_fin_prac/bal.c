#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp = NULL;
    char character;
    int cnt = 0;
    int ch = 0;
    int words = 0;
    int inWord = 0;

    fp = fopen("sabbir.txt", "s");
    if (fp == NULL) {
        printf("Error opening file 'sabbir.txt'\n");
        exit(1);
    }

    while ((character = fgetc(fp)) != EOF) {
        if (character == '\n') {
            cnt++;
        }

        if (character != ' ' && character != '\n' && character != '\t') {
            ch++;
            inWord = 1;
        } else {
            if (inWord) {
                words++;
                inWord = 0;
            }
        }
    }

    if (inWord) {
        words++;
    }

    if (ch > 0) {
        cnt++;
    }

    printf("No of characters: %d\n", ch);
    printf("No of words: %d\n", words);
    printf("No of lines: %d\n", cnt);

    fclose(fp);
    
    return 0;
}
