#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char start = '@' + n - 1 - i;
        for (int j = 0; j < n - i; j++) {
            printf("%c", start + j);
        }
        printf("\n");
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
