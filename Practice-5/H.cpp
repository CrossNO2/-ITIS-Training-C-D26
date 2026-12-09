#include <stdio.h>
#include <string.h>

int main() {
    char s[260];
    scanf("%s", s);

    int len = (int)strlen(s);
    int count = 0;
    int i = 0;

    while (i + 5 <= len) {
        if (strncmp(s + i, "virus", 5) == 0) {
            count++;
            i += 5;
        } else {
            i++;
        }
    }

    printf("%d\n", count);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
