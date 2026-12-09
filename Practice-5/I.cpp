#include <stdio.h>
#include <string.h>

static char s[1000005];

int main() {
    int testCases;
    scanf("%d", &testCases);
    getchar();

    for (int tc = 0; tc < testCases; tc++) {
        fgets(s, sizeof(s), stdin);
        int len = (int)strlen(s);
        int cL = 0, cO = 0, cV = 0, cE = 0;

        for (int i = 0; i < len; i++) {
            if (s[i] == 'L') {
                cL++;
            } else if (s[i] == 'O') {
                cO++;
            } else if (s[i] == 'V') {
                cV++;
            } else if (s[i] == 'E') {
                cE++;
            }
        }

        int count = cL;
        if (cO < count) {
            count = cO;
        }
        if (cV < count) {
            count = cV;
        }
        if (cE < count) {
            count = cE;
        }

        if (count > 0) {
            printf("YES %d\n", count);
        } else {
            printf("-1\n");
        }
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
