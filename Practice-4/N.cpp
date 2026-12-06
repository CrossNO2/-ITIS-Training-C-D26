#include <stdio.h>

void sortDescending(int values[], int length) {
    for (int i = 0; i < length; i++) {
        for (int j = i + 1; j < length; j++) {
            if (values[j] > values[i]) {
                int temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }
}

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        int n, m;
        int height[35];
        int sorted[35];
        int best = 0;

        scanf("%d %d", &n, &m);
        for (int j = 0; j < m; j++) {
            height[j] = 0;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int value;
                scanf("%d", &value);
                height[j] = (value == 1) ? (height[j] + 1) : 0;
                sorted[j] = height[j];
            }

            sortDescending(sorted, m);
            for (int k = 0; k < m; k++) {
                int area = sorted[k] * (k + 1);
                if (area > best) {
                    best = area;
                }
            }
        }

        printf("%d\n", best);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
