#include <stdio.h>

int main() {
    int n, m;
    long long rowSum[105];
    long long colSum[105];

    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++) {
        rowSum[i] = 0;
    }
    for (int j = 0; j < m; j++) {
        colSum[j] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            long long value;
            scanf("%lld", &value);
            rowSum[i] += value;
            colSum[j] += value;
        }
    }

    long long maxRow = rowSum[0];
    for (int i = 1; i < n; i++) {
        if (rowSum[i] > maxRow) {
            maxRow = rowSum[i];
        }
    }

    long long maxCol = colSum[0];
    for (int j = 1; j < m; j++) {
        if (colSum[j] > maxCol) {
            maxCol = colSum[j];
        }
    }

    printf("%lld %lld\n", maxRow, maxCol);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
