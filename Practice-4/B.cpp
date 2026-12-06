#include <stdio.h>

void nhapMaTran(int a[100][100], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
}

void congMaTran(int a[100][100], int b[100][100], int c[100][100], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            c[i][j] = a[i][j] + b[i][j];
        }
    }
}

void inMaTran(int a[100][100], int m, int n) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", a[i][j]);
            if (j + 1 < n) {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main() {
    int m, n;
    int A[100][100], B[100][100], C[100][100];

    scanf("%d %d", &m, &n);
    nhapMaTran(A, m, n);
    nhapMaTran(B, m, n);

    congMaTran(A, B, C, m, n);

    inMaTran(C, m, n);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
