#include <stdio.h>
int main() {
    int N, r, j, k;
    scanf("%d", &N);
    for (r = 1; r <= 2 * N - 1; r++) {
        if (r <= N) {
            k = r;
        }
        else {
            k = 2 * N - r;
        }
        if (k == 1) {
            for (j = 1; j <= N - 1; j++) {
                printf(" ");
            }
            printf("*");
        }
        else if (k > 1) {
            for (j = 1; j <= N - k; j++) {
                printf(" ");
            }
            printf("*");
            for (j = 1; j <= 2 * k - 3; j++) {
                printf(" ");
            }
            printf("*");
        }
        printf("\n");
    }
    return 0;
}