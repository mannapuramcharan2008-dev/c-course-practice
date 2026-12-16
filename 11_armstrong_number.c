#include <stdio.h>

static int isArmstrong(long long n) {
    long long original = n;
    int digits = 0;
    long long temp = n;

    do {
        ++digits;
        temp /= 10;
    } while (temp > 0);

    long long sum = 0;
    temp = n;
    do {
        int digit = (int)(temp % 10);
        long long power = 1;
        for (int i = 0; i < digits; ++i) power *= digit;
        sum += power;
        temp /= 10;
    } while (temp > 0);

    return sum == original;
}

int main(void) {
    int t;
    long long n;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%lld", &n) != 1) return 0;
        printf("%s\n", isArmstrong(n) ? "Yes" : "No");
    }
    return 0;
}
