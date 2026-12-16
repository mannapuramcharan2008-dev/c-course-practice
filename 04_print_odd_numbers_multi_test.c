#include <stdio.h>

int main(void) {
    int t, n;
    if (scanf("%d", &t) != 1) return 0;

    for (int tc = 0; tc < t; ++tc) {
        if (scanf("%d", &n) != 1) return 0;
        for (int value = 1; value <= n; value += 2) {
            if (value > 1) printf(" ");
            printf("%d", value);
        }
        printf("\n");
    }
    return 0;
}
