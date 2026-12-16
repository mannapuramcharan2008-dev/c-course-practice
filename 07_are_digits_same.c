#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    char number[1005];
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        if (scanf("%1000s", number) != 1) return 0;
        int same = 1;
        for (size_t i = 1; number[i] != '\0'; ++i) {
            if (number[i] != number[0]) {
                same = 0;
                break;
            }
        }
        printf("%s\n", same ? "YES" : "NO");
    }
    return 0;
}
