#include <stdio.h>
int main() {
    int n, i, j, k;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                for (k = i; k < n - 1; k++) {
                    arr[k] = arr[k+1];
                }
                i--;
                n--;
                break;
            }
        }
    }
    printf("%d\n", n);
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}