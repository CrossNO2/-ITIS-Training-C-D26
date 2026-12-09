#include <stdio.h>
#include <string.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        char s[1005];
        scanf("%s", s);

        int len = (int)strlen(s);
        int i = 0;
        while (i < len) {
            char ch = s[i];
            if (ch >= 'a' && ch <= 'z') {
                ch = ch - 'a' + 'A';
            }
            int count = 0;
            while (i < len) {
                char cur = s[i];
                if (cur >= 'a' && cur <= 'z') {
                    cur = cur - 'a' + 'A';
                }
                if (cur != ch) {
                    break;
                }
                count++;
                i++;
            }
            printf("%c%d", ch, count);
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
