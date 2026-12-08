#include <stdio.h>
int main() {
    int n, i, pass = 0, high = 0, low = 100, total = 0;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (arr[i] >= 40) {
            pass++;
        }
        if (arr[i] > high) {
            high = arr[i];
        }
        if (arr[i] < low) {
            low = arr[i];
        }
        total = total + arr[i];
    }
    printf("%d %d %d %.2f\n", pass, high, low, (float) total / n);
    return 0;
}