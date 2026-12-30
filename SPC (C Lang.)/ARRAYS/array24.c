#include <stdio.h>
int main() {
    int N, i, j, k, flag = 0;
    scanf("%d", &N);
    int arr[N];
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < N; i++) {
        int sum1 = 0, sum2 = 0;
        for (j = 0; j < i; j++) {
            sum1 = sum1 + arr[j];
        }
        for (k = i+1; k < N; k++) {
            sum2 = sum2 + arr[k];
        }
        if (sum1 == sum2) {
            flag = 1;
            printf("%d\n", i);
            break;
        }
    }
    if (flag == 0) {
        printf("-1\n");
    }
    return 0;
}