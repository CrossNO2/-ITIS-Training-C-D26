#include <stdio.h>

int main() {
    int n;
    int a[100][100];
    long long sum = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if (j > i) {
                sum += a[i][j];
            } else if (i > j) {
                a[i][j] = 0;
            }
        }
    }

    printf("%lld\n", sum);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", a[i][j]);
            if (j + 1 < n) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
