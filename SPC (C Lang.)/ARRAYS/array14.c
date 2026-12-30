#include <stdio.h>
int main() {
    int m, n, a, b, i, j, k;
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
    if (n == a) {
        int C[m][b];
        for (i = 0; i < m; i++) {
            for (j = 0; j < b; j++) {
                C[i][j] = 0;
                for (k = 0; k < n; k++) {
                    C[i][j] = C[i][j] + arr1[i][k] * arr2[k][j]; 
                }
            }
        }
        for (i = 0; i < m; i++) {
            for (j = 0; j < b; j++) {
                printf("%d", C[i][j]);
                if (j != b - 1) {
                    printf(" ");
                }
            }
            printf("\n");
        }
    }
    else {
        printf("Multiplication not possible\n");
    }
    return 0;
}