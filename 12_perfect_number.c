#include <stdio.h>

static int isPerfect(int n) {
    if (n <= 1) return 0;

    int sum = 1;
    for (int divisor = 2; divisor * divisor <= n; ++divisor) {
        if (n % divisor == 0) {
            sum += divisor;
            if (divisor != n / divisor) sum += n / divisor;
        }
    }
    return sum == n;
}

int main(void) {
    int t, n;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%d", &n) != 1) return 0;
        printf("%s\n", isPerfect(n) ? "True" : "False");
    }
    return 0;
}
