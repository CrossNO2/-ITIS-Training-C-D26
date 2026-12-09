#include <stdio.h>
#include <string.h>

int main() {
    char a[1005], b[1005];
    scanf("%s %s", a, b);

    int lenA = (int)strlen(a);
    int lenB = (int)strlen(b);

    if (lenA > lenB) {
        printf("Mai\n");
    } else if (lenA < lenB) {
        printf("Hoang\n");
    } else {
        int cmp = strcmp(a, b);
        if (cmp > 0) {
            printf("Mai\n");
        } else if (cmp < 0) {
            printf("Hoang\n");
        } else {
            printf("Draw\n");
        }
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
