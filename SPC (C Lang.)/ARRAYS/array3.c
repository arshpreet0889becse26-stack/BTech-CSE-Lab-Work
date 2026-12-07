#include <stdio.h>
int main() {
    int n, i, k;
    scanf("%d", &n);
    int arr[n];
    int temp[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);
    k = k % n; // remove unecessary rotation
    for (i = 0; i < n; i++) {
        temp[(i + k) % n] = arr[i];
    }
    for (i = 0; i < n; i++) {
        printf("%d ", temp[i]);
    }
    return 0;
}