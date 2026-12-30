#include <stdio.h>
int main() {
    int m, n, a, b, i, j;
    scanf("%d %d", &m, &n);
    int arr1[m][n];
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }
    scanf("%d %d", &a, &b);
    int arr2[a][b];
    for (i = 0; i < a; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }
    int C[m][n];
    if (m == a && n == b) {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                C[i][j] = arr1[i][j] + arr2[i][j];
            }
        }
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                printf("%d", C[i][j]);
                if(j != n - 1) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else {
        printf("Given two matrices do nit have same columns and rows\n");
    }
    return 0;
}