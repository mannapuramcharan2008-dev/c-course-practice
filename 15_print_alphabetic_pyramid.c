#include <stdio.h>

int main(void) {
    int t, n;
    if (scanf("%d", &t) != 1) return 0;

    for (int tc = 0; tc < t; ++tc) {
        if (scanf("%d", &n) != 1) return 0;
        if (tc > 0) printf("\n");

        for (int row = 0; row < n; ++row) {
            for (int space = 0; space < n - row - 1; ++space)
                printf(" ");

            for (int letter = 0; letter <= row; ++letter)
                printf("%c", 'A' + letter);
            for (int letter = row - 1; letter >= 0; --letter)
                printf("%c", 'A' + letter);
            printf("\n");
        }
    }
    return 0;
}
