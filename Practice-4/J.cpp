#include <stdio.h>

int main() {
    long long a[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%lld", &a[i][j]);
        }
    }

    long long det = a[0][0] * (a[1][1] * a[2][2] - a[1][2] * a[2][1])
                  - a[0][1] * (a[1][0] * a[2][2] - a[1][2] * a[2][0])
                  + a[0][2] * (a[1][0] * a[2][1] - a[1][1] * a[2][0]);

    printf("%lld\n", det);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
