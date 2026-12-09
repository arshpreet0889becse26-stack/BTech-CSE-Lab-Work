#include <stdio.h>
int main() {
    int m, n, i, j, sum = 0;
    scanf("%d %d", &m, &n);
    int arr[m][n];
    if (m == n) {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                scanf("%d", &arr[i][j]);
            }
        }
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                if (j == n - 1 - i) {
                    sum = sum + arr[i][j];
                }
            }
        }
        printf("SUM OF RIGHT DIAGONALS OF A MATRIX = %d\n", sum);
    }
    else {
        printf("Not possible as the matrix is not a square matrix\n");
    }
    return 0;
}