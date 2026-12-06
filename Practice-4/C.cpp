#include <stdio.h>

int main() {
    int n;
    long long sum = 0;
    int value;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &value);
            sum += value;
        }
    }

    printf("%lld\n", sum);

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
