#include <stdio.h>
int main() {
    int n, i, c = 0;
    scanf("%d", &n);
    int arr[n];
    int upd[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            upd[c] = arr[i];
            c++;
        }
    }
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            upd[c] = arr[i];
            c++;
        }
    }
    for (i = 0; i < n; i++) {
        printf("%d ", upd[i]);
    }
    return 0;
}