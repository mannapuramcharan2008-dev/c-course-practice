#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 1; i <= n; ++i) {
        if (i > 1) printf(" ");
        printf("%d", i * i);
    }
    printf("\n");
    return 0;
}
