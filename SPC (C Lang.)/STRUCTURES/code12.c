#include <stdio.h>
void moveZeros(int arr[], int n) {
    arr[n];
    int i, temp, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
                if (arr[j] == 0) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    int i;
    int arr[10];
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    moveZeros(arr, 10);
    printf("Modified Array: ");
    for (i = 0; i < 10; i++) {
        printf("%d", arr[i]);
        if (i != 9) {
            printf(" ");
        }
    }
    return 0;
}