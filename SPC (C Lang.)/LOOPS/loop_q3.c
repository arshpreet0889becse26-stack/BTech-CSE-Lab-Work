#include <stdio.h>
int main() {
    int a, b, c, P, i, j, k;
    scanf("%d", &P);
    for (i = P - 1; i > 0; i--) {
        c = i;
        for (j = c - 1; j > 0; j--) {
            b = j;
            for (k = b - 1; k > 0; k--) {
                a = k;
                if (a + b + c == P && a*a + b*b == c*c) {
                    goto read;
                }
            }
        }
    }
    read: printf("%d %d %d\n", a, b, c);
    return 0;
}