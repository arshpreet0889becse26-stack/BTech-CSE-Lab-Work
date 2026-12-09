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
    int C[n][m];
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            C[i][j] = arr[j][i];
        }
    }
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d", C[i][j]);
            if (j != m - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}