#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char unique[1005][45];
    int uniqueCount = 0;

    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++) {
        char line[50];
        fgets(line, sizeof(line), stdin);

        int len = (int)strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
            line[--len] = '\0';
        }

        int found = 0;
        for (int j = 0; j < uniqueCount; j++) {
            if (strcmp(unique[j], line) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) {
            strcpy(unique[uniqueCount++], line);
        }
    }

    printf("%d\n", uniqueCount);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
