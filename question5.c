#include <stdio.h>

int main() {
    char str[200], word[50], longest[50];
    int i = 0, j = 0, max = 0, len = 0;

    printf("Enter a sentence: ");
    scanf("%[^\n]", str);

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j] = str[i];
            j = j + 1;
        } else {
            word[j] = '\0';
            len = j;
            if (len > max) {
                max = len;
                int k = 0;
                while (word[k] != '\0') {
                    longest[k] = word[k];
                    k = k + 1;
                }
                longest[k] = '\0';
            }
            j = 0;
            if (str[i] == '\0') {
                break;
            }
        }
        i = i + 1;
    }

    printf("Longest word: %s\n", longest);

    return 0;
}