#include <stdio.h>
#include <string.h>

int main() {
    char line[1005];
    char target[1005];
    char words[505][1005];
    int wordCount = 0;

    fgets(line, sizeof(line), stdin);
    scanf("%s", target);

    int len = (int)strlen(line);
    int i = 0;
    while (i < len) {
        while (i < len && (line[i] == ' ' || line[i] == '\n' || line[i] == '\r')) {
            i++;
        }
        if (i >= len) {
            break;
        }
        int pos = 0;
        while (i < len && line[i] != ' ' && line[i] != '\n' && line[i] != '\r') {
            words[wordCount][pos++] = line[i++];
        }
        words[wordCount][pos] = '\0';
        wordCount++;
    }

    int first = 1;
    for (int w = 0; w < wordCount; w++) {
        if (strcmp(words[w], target) != 0) {
            if (!first) {
                printf(" ");
            }
            printf("%s", words[w]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
