#include <stdio.h>

int main(void) {
    int t, n;
    if (scanf("%d", &t) != 1) return 0;

    for (int tc = 0; tc < t; ++tc) {
        if (scanf("%d", &n) != 1) return 0;
        if (tc > 0) printf("\n");

        for (int i = 1; i <= 10; ++i)
            printf("%d * %d = %lld\n", n, i, (long long)n * i);
    }
    return 0;
}
