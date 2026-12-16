#include <stdio.h>

static long long countOnes(long long n) {
    long long total = 0;

    for (long long factor = 1; factor <= n; ) {
        long long lower = n % factor;
        long long current = (n / factor) % 10;
        long long higher = n / (factor * 10);

        total += higher * factor;
        if (current == 1) total += lower + 1;
        else if (current > 1) total += factor;

        if (factor > n / 10) break;
        factor *= 10;
    }
    return total;
}

int main(void) {
    int t;
    long long n;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%lld", &n) != 1) return 0;
        printf("%lld\n", countOnes(n));
    }
    return 0;
}
