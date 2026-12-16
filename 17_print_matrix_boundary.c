#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t > 0) {
        int rows, columns;
        int matrix[100000];

        scanf("%d %d", &rows, &columns);

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < columns; j++) {
                scanf("%d", &matrix[i * columns + j]);
            }
        }

        int first = 1;

        if (rows == 1) {
            for (int j = 0; j < columns; j++) {
                if (first == 0) {
                    printf(" ");
                }
                printf("%d", matrix[j]);
                first = 0;
            }
        } else if (columns == 1) {
            for (int i = 0; i < rows; i++) {
                if (first == 0) {
                    printf(" ");
                }
                printf("%d", matrix[i * columns]);
                first = 0;
            }
        } else {
            for (int j = 0; j < columns; j++) {
                if (first == 0) {
                    printf(" ");
                }
                printf("%d", matrix[j]);
                first = 0;
            }

            for (int i = 1; i < rows; i++) {
                printf(" %d", matrix[i * columns + columns - 1]);
            }

            for (int j = columns - 2; j >= 0; j--) {
                printf(" %d", matrix[(rows - 1) * columns + j]);
            }

            for (int i = rows - 2; i > 0; i--) {
                printf(" %d", matrix[i * columns]);
            }
        }

        printf("\n");
        t--;
    }

    return 0;
}
