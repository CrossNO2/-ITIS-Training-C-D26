#include <stdio.h>
#include <string.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        char n[1005];
        scanf("%s", n);

        int rem = 0;
        int len = (int)strlen(n);
        for (int i = 0; i < len; i++) {
            rem = (rem * 10 + (n[i] - '0')) % 11;
        }

        printf("%d\n", (rem == 0) ? 1 : 0);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
