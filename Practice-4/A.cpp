#include <stdio.h>

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int maxValue(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);
    swapValues(&a, &b);

    printf("a = %d b = %d\n", a, b);
    printf("%d\n", maxValue(a, b));

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
