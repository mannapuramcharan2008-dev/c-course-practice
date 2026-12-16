#include <stdio.h>

int main(void) {
    int t;
    long long n;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%lld", &n) != 1) return 0;
        long long reversed = 0;
        while (n > 0) {
            reversed = reversed * 10 + n % 10;
            n /= 10;
        }
        printf("%lld\n", reversed);
    }
    return 0;
}
