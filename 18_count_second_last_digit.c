#include <stdio.h>

int main(void) {
    int n, digit;
    int count = 0;
    long long number;

    scanf("%d %d", &n, &digit);

    for (int i = 0; i < n; i++) {
        scanf("%lld", &number);

        if (number >= 10) {
            int secondLastDigit = (number / 10) % 10;

            if (secondLastDigit == digit) {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}
