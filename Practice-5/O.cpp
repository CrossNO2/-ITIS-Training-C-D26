#include <stdio.h>
#include <string.h>

int main() {
    char line[1005];
    char seen[505][1005];
    int seenCount = 0;

    fgets(line, sizeof(line), stdin);
    int len = (int)strlen(line);
    int i = 0;
    int first = 1;

    while (i < len) {
        while (i < len && (line[i] == ' ' || line[i] == '\n' || line[i] == '\r')) {
            i++;
        }
        if (i >= len) {
            break;
        }
        char word[1005];
        int pos = 0;
        while (i < len && line[i] != ' ' && line[i] != '\n' && line[i] != '\r') {
            word[pos++] = line[i++];
        }
        word[pos] = '\0';

        int duplicate = 0;
        for (int s = 0; s < seenCount; s++) {
            if (strcmp(seen[s], word) == 0) {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            strcpy(seen[seenCount++], word);
            if (!first) {
                printf(" ");
            }
            printf("%s", word);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
