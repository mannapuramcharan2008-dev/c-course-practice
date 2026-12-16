#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    unsigned long long factorial = 1;
    for (int i = 2; i <= n; ++i) factorial *= (unsigned long long)i;

    printf("%llu\n", factorial);
    return 0;
}
