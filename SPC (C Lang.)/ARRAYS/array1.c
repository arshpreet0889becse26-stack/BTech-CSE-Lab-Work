#include <stdio.h>
int main() {
    int n, i, high, highest = 0;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (arr[i] > highest) {
            high = highest;
            highest = arr[i];
        }
        else if (arr[i] > high && arr[i] < highest) {
            high = arr[i];
        }
    }
    if (high == 0) {
        printf("Not Possible\n");
    }
    else {
        printf("%d\n", high);
    }
    return 0;
}