#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; ++i) {
        long long value = 1;
        for (int p = 0; p < i; ++p) value *= i;
        if (i > 1) printf(" ");
        printf("%lld", value);
    }
    printf("\n");
    return 0;
}
