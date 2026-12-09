#include <stdio.h>

static char s[200005];
static char res[200005];

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int n, k;
        scanf("%d %d", &n, &k);
        scanf("%s", s);

        int c0 = 0, c1 = 0, c2 = 0;
        for (int i = 0; i < k; i++) {
            if (s[i] == '0') {
                c0++;
            } else if (s[i] == '1') {
                c1++;
            } else {
                c2++;
            }
        }

        int left = c0;
        int right = n - 1 - c1;
        int rem = right - left + 1;

        for (int i = 0; i < n; i++) {
            res[i] = '-';
        }
        res[n] = '\0';

        if (c2 < rem) {
            for (int i = left; i <= right; i++) {
                res[i] = '+';
            }
            for (int i = 0; i < c2; i++) {
                res[left + i] = '?';
                res[right - i] = '?';
            }
        }

        printf("%s\n", res);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
