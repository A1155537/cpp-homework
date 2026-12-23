#include <stdio.h>

int main(void) {
    int i, j;

    while (scanf("%d %d", &i, &j) == 2) {
        int start, end;
        int max = 0;
        int k;

        if (i <= j) {
            start = i;
            end = j;
        } else {
            start = j;
            end = i;
        }

        for (k = start; k <= end; k++) {
            int n = k;
            int length = 1;

            while (n != 1) {
                if (n % 2 == 0) {
                    n = n / 2;
                } else {
                    n = 3 * n + 1;
                }
                length++;
            }

            if (length > max) {
                max = length;
            }
        }

        printf("%d %d %d\n", i, j, max);
    }

    return 0;
}