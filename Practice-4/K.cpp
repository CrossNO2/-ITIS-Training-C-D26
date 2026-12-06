#include <stdio.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int n;
        int a[100][100];

        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%d", &a[i][j]);
            }
        }

        int first = 1;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                for (int j = 0; j < n; j++) {
                    if (!first) {
                        printf(" ");
                    }
                    printf("%d", a[i][j]);
                    first = 0;
                }
            } else {
                for (int j = n - 1; j >= 0; j--) {
                    if (!first) {
                        printf(" ");
                    }
                    printf("%d", a[i][j]);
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
