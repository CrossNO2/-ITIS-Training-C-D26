#include <stdio.h>

int main() {
    int n, m;
    int a[105][105];

    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n; i++) {
            printf("%d", a[i][j]);
            if (i + 1 < n) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
