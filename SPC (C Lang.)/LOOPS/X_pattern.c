// X PATTERN
#include <stdio.h>
int main() {
    int i, j, last, n;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        last = i;
        if (n - 1 - i > last) {
            last = n - 1 - i;
        }
        for (j = 0; j <= last; j++) {
            if (i == j || i + j == n - 1) {
                printf("*");
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}