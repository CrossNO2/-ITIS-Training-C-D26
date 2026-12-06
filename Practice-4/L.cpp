#include <stdio.h>

static long long prefix[2005][2005];

int main() {
    int n, m;
    int queries;

    scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            long long value;
            scanf("%lld", &value);
            prefix[i][j] = value * i * j + prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1];
        }
    }

    scanf("%d", &queries);
    for (int q = 0; q < queries; q++) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        long long answer = prefix[x2][y2] - prefix[x1 - 1][y2] - prefix[x2][y1 - 1] + prefix[x1 - 1][y1 - 1];
        printf("%lld\n", answer);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
