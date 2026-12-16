#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t > 0) {
        char str[100005];
        scanf("%100000s", str);

        int length = strlen(str);
        int palindrome = 1;

        for (int i = 0; i < length / 2; i++) {
            if (str[i] != str[length - 1 - i]) {
                palindrome = 0;
                break;
            }
        }

        if (palindrome == 1) {
            printf("true\n");
        } else {
            printf("false\n");
        }

        t--;
    }

    return 0;
}
