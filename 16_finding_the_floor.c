#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    int first = *(int *)a;
    int second = *(int *)b;

    if (first < second) {
        return -1;
    }
    if (first > second) {
        return 1;
    }
    return 0;
}

int main(void) {
    int n, q;
    int numbers[100000];

    scanf("%d %d", &n, &q);

    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    qsort(numbers, n, sizeof(int), compare);

    while (q > 0) {
        int x;
        int left = 0;
        int right = n - 1;
        int answer = -1;

        scanf("%d", &x);

        while (left <= right) {
            int middle = left + (right - left) / 2;

            if (numbers[middle] <= x) {
                answer = numbers[middle];
                left = middle + 1;
            } else {
                right = middle - 1;
            }
        }

        printf("%d\n", answer);
        q--;
    }

    return 0;
}
