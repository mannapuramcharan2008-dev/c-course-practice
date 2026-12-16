#include <stdio.h>

int main(void) {
    int t;
    long long n;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%lld", &n) != 1) return 0;
        int digits = 1;
        while (n >= 10) {
            n /= 10;
            ++digits;
        }
        printf("%d\n", digits);
    }
    return 0;
}
