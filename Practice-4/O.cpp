#include <stdio.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int n, m;
        int a[100][100];

        scanf("%d %d", &n, &m);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                scanf("%d", &a[i][j]);
            }
        }

        int first = 1;
        for (int s = 0; s <= n + m - 2; s++) {
            int rMin = (s < m) ? 0 : (s - m + 1);
            int rMax = (s < n) ? s : (n - 1);

            if (s % 2 == 1) {
                for (int i = rMin; i <= rMax; i++) {
                    if (!first) {
                        printf(" ");
                    }
                    printf("%d", a[i][s - i]);
                    first = 0;
                }
            } else {
                for (int i = rMax; i >= rMin; i--) {
                    if (!first) {
                        printf(" ");
                    }
                    printf("%d", a[i][s - i]);
                    first = 0;
                }
            }
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
