#include <stdio.h>

int main() {
    int m, n, p;
    long long a[100][100], b[100][100], c[100][100];

    scanf("%d %d %d", &m, &n, &p);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lld", &a[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            scanf("%lld", &b[i][j]);
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            long long sum = 0;
            for (int k = 0; k < n; k++) {
                sum += a[i][k] * b[k][j];
            }
            c[i][j] = sum;
        }
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            printf("%lld", c[i][j]);
            if (j + 1 < p) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
