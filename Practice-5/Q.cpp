#include <stdio.h>
#include <string.h>

static int nextPos[1005][26];

int main() {
    int testCases;
    scanf("%d", &testCases);

    for (int tc = 0; tc < testCases; tc++) {
        char a[1005], b[1005];
        scanf("%s", a);
        scanf("%s", b);

        int lenA = (int)strlen(a);
        int lenB = (int)strlen(b);

        for (int c = 0; c < 26; c++) {
            nextPos[lenA][c] = -1;
        }
        for (int i = lenA - 1; i >= 0; i--) {
            for (int c = 0; c < 26; c++) {
                nextPos[i][c] = nextPos[i + 1][c];
            }
            nextPos[i][a[i] - 'a'] = i;
        }

        int best = 0;
        for (int l = 0; l < lenB; l++) {
            if (lenB - l <= best) {
                break;
            }
            int pos = 0;
            int r = l;
            while (r < lenB && pos <= lenA) {
                int nxt = nextPos[pos][b[r] - 'a'];
                if (nxt == -1) {
                    break;
                }
                pos = nxt + 1;
                r++;
            }
            if (r - l > best) {
                best = r - l;
            }
        }

        printf("%d\n", lenA + lenB - best);
    }

    return 0;
}
/* Author: Bạch Ngọc Đức - Cross
From ITIS with love */
