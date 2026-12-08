#include <stdio.h>
int main() {
    int n, i, high = 0, c = 0, peak = 0, cont = 0;
    scanf("%d", &n);
    int steps[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &steps[i]);
    }
    for (i = 0; i < n; i++) {
        if (steps[i] > high) {
            high = steps[i];
            c++;
        }
        else {
            peak = c;
            c = 1;
            high = steps[i];
            if (peak > cont) {
            cont = peak;
            }
        }
    }
    if (c > cont) {
        cont = c;
    }
    printf("%d\n", cont);
    return 0;
}