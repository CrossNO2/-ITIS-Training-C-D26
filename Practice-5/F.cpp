#include <stdio.h>
#include <string.h>

static char s[100005];

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int freq[26];
        int digitSum = 0;

        for (int i = 0; i < 26; i++) {
            freq[i] = 0;
        }

        scanf("%s", s);
        int len = (int)strlen(s);
        for (int i = 0; i < len; i++) {
            if (s[i] >= 'A' && s[i] <= 'Z') {
                freq[s[i] - 'A']++;
            } else if (s[i] >= '0' && s[i] <= '9') {
                digitSum += s[i] - '0';
            }
        }

        for (int i = 0; i < 26; i++) {
            for (int k = 0; k < freq[i]; k++) {
                printf("%c", 'A' + i);
            }
        }
        printf("%d\n", digitSum);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
