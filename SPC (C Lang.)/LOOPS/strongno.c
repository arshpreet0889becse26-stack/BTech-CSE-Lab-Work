#include <stdio.h>
int main() {
    int n, rem, i, factorial, sum = 0;
    scanf("%d", &n);
    int org = n;
    while (n > 0) {
        rem = n % 10;
        factorial=1;
        for (i = 1; i <= rem; i++) {
            factorial = factorial * i;
        }
        sum = sum + factorial;
        n = n / 10;
    }
    if (org == sum) {
        printf("Strong Number\n");
    }
    else {
        printf("Not a Strong Number\n");
    }
    return 0;
}