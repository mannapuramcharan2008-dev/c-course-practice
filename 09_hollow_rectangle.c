#include <stdio.h>

int main(void) {
    int t, length, width;
    if (scanf("%d", &t) != 1) return 0;

    for (int tc = 0; tc < t; ++tc) {
        if (scanf("%d %d", &length, &width) != 2) return 0;
        if (tc > 0) printf("\n");

        for (int row = 0; row < length; ++row) {
            for (int col = 0; col < width; ++col) {
                if (row == 0 || row == length - 1 ||
                    col == 0 || col == width - 1)
                    printf("*");
                else
                    printf(" ");
            }
            printf("\n");
        }
    }
    return 0;
}
