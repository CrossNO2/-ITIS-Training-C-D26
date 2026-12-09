#include <stdio.h>

int main() {
    int h, m;
    scanf("%d:%d", &h, &m);

    while (1) {
        m++;
        if (m == 60) {
            m = 0;
            h = (h + 1) % 24;
        }
        if (h / 10 == m % 10 && h % 10 == m / 10) {
            printf("%02d:%02d\n", h, m);
            break;
        }
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
