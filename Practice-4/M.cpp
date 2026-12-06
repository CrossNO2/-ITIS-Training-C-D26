#include <stdio.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 1; tc <= testCases; tc++) {
        int n;
        int a[100][100];

        scanf("%d", &n);

        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;
        int current = 1;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; j++) {
                a[top][j] = current++;
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                a[i][right] = current++;
            }
            right--;

            if (top <= bottom) {
                for (int j = right; j >= left; j--) {
                    a[bottom][j] = current++;
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    a[i][left] = current++;
                }
                left++;
            }
        }

        printf("Test %d:\n", tc);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                printf("%d", a[i][j]);
                if (j + 1 < n) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
