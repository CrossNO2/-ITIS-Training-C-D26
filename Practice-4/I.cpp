#include <stdio.h>

static int press[1005][1005];

int main() {
    int n;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &press[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int toggles = press[i][j];
            if (i > 0) {
                toggles += press[i - 1][j];
            }
            if (i + 1 < n) {
                toggles += press[i + 1][j];
            }
            if (j > 0) {
                toggles += press[i][j - 1];
            }
            if (j + 1 < n) {
                toggles += press[i][j + 1];
            }
            printf("%d", (1 + toggles) % 2);
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
