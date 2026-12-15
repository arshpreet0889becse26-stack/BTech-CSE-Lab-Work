#include <stdio.h>
int main() {
    int n, digit, max = 0, ans, temp, count, rem;
    scanf("%d", &n);
    for (digit = 0; digit <= 9; digit++) {
        temp = n;
        count = 0;
        while (temp > 0) {
            rem = temp % 10;
            if (rem == digit) {
                count++;
            }
            temp = temp / 10;
        }
        if (count > max) {
            max = count;
            ans = digit;
        }
    }
    printf("Digit: %d\n", ans);
    printf("Frequency: %d\n", max);
    return 0;
}