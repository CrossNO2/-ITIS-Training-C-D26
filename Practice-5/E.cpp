#include <stdio.h>
#include <string.h>

int main() {
    int testCases;
    scanf("%d", &testCases);
    getchar();

    for (int tc = 0; tc < testCases; tc++) {
        char line[105];
        char words[55][105];
        int wordCount = 0;

        fgets(line, sizeof(line), stdin);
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
                char c = line[i];
                if (c >= 'A' && c <= 'Z') {
                    c = c - 'A' + 'a';
                }
                words[wordCount][pos++] = c;
                i++;
            }
            words[wordCount][pos] = '\0';
            wordCount++;
        }

        for (int w = 0; w < wordCount - 1; w++) {
            printf("%c", words[w][0]);
        }
        if (wordCount > 0) {
            printf("%s", words[wordCount - 1]);
        }
        printf("@itis.ptit.vn\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
