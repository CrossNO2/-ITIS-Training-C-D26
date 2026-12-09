#include <stdio.h>

int main() {
    int n, m;
    char s[1005], t[1005];

    scanf("%d %d", &n, &m);
    scanf("%s", s);
    scanf("%s", t);

    int bestDiff = n + 1;
    int bestStart = 0;

    for (int start = 0; start <= m - n; start++) {
        int diff = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != t[start + i]) {
                diff++;
            }
        }
        if (diff < bestDiff) {
            bestDiff = diff;
            bestStart = start;
        }
    }

    printf("%d\n", bestDiff);
    int first = 1;
    for (int i = 0; i < n; i++) {
        if (s[i] != t[bestStart + i]) {
            if (!first) {
                printf(" ");
            }
            printf("%d", i + 1);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
