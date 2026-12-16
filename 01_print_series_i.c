#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; ++i) {
        int value = (i == 0) ? 1 : 2 * (i + 1);
        if (i) printf(" ");
        printf("%d", value);
    }
    printf("\n");
    return 0;
}
