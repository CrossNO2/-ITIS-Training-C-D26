#include <stdio.h>

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int n;
        long long rowSum[105];
        long long colSum[105];
        long long totalSum = 0;
        long long maxSum = 0;

        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
            rowSum[i] = 0;
            colSum[i] = 0;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                long long value;
                scanf("%lld", &value);
                rowSum[i] += value;
                colSum[j] += value;
                totalSum += value;
            }
        }

        for (int i = 0; i < n; i++) {
            if (rowSum[i] > maxSum) {
                maxSum = rowSum[i];
            }
            if (colSum[i] > maxSum) {
                maxSum = colSum[i];
            }
        }

        printf("%lld\n", maxSum * n - totalSum);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
