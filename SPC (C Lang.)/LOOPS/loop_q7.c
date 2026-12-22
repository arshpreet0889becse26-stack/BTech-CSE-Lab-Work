#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    while (N--) {
        int n, digit;
        scanf("%d", &n);
        int result = 0, place = 1;
        while (n > 0) {
            digit = n % 10;
            digit = digit + 1;
            result = result + digit * place;
            place = place * 10;
            n = n / 10;
        }
        printf("%d\n", result);
    }
    return 0;
}