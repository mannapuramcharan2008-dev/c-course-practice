#include <stdio.h>

int main(void) {
    int t, n;
    if (scanf("%d", &t) != 1) return 0;

    for (int tc = 0; tc < t; ++tc) {
        if (scanf("%d", &n) != 1) return 0;
        if (tc > 0) printf("\n");

        int value = 1;
        for (int row = 1; row <= n; ++row) {
            for (int col = 1; col <= row; ++col) {
                if (col > 1) printf(" ");
                printf("%d", value++);
            }
            printf("\n");
        }
    }
    return 0;
}
