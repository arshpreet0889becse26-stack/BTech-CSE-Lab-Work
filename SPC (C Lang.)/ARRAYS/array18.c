#include <stdio.h>
int main() {
    int m, n, i, j;
    scanf("%d %d", &m, &n);
    int arr[m][n];
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        int sum = 0;
        for (j = 0; j < n; j++) {
            sum = sum + arr[i][j];
        }
        printf("Sum of row %d = %d\n", i + 1, sum);
    }
    for (i = 0; i < n; i++) {
        int sum = 0;
        for (j = 0; j < m; j++) {
            sum = sum + arr[j][i];
        }
        printf("Sum of Column %d = %d\n", i + 1, sum);
    }
    return 0;
}