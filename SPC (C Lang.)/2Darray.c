// #include <stdio.h>
// int main() {
//     int m,n, i, j;
//     scanf("%d %d", &m, &n);
//     int s[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//         }
//     }
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             printf("%d ", s[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int i, j, m, n, a, b;
//     scanf("%d %d", &m, &n);
//     scanf("%d %d", &a, &b);
//     int s[m][n];
//     int ar[a][b];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//         }
//     }
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             scanf("%d", &ar[i][j]);
//         }
//     }
//     printf("\n");
//     printf("Matrix = 1\n");
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             printf("%d ", s[i][j]);
//         }
//         printf("\n");
//     }
//     printf("\n");
//     printf("Matrix = 2\n");
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             printf("%d ", ar[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// ADDITION OF TWO MATRIX
// #include <stdio.h>
// int main() {
//     int i, j, m , n, a, b;
//     scanf("%d %d", &m, &n);
//     scanf("%d %d", &a, &b);
//     int s[m][n];
//     int ar[a][b];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//         }
//     }
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             scanf("%d", &ar[i][j]);
//         }
//     }
//     printf("\n");
//     printf("ADDED MATRIX\n");
//     if (m != a || n != b) {
//         printf("Order of two matrix is not same\n");
//         return 0;
//     }
//     else {for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             printf("%d ", s[i][j] + ar[i][j]);
//         }
//         printf("\n");
//     }
// }
//     return 0;
// } 
//MULTIPLICATION OF TWO ARRAY

// #include <stdio.h>
// int main() {
//     int i, j, k, m, n, a, b;
//     scanf("%d %d", &m, &n);
//     scanf("%d %d", &a, &b);
//     if (n != a) {
//         printf("Matrix multiplication is not possible\n");
//         return 0;
//     }
//     int s[m][n];
//     int ar[a][b];     
//     int result[m][b];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//         }
//     }
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             scanf("%d", &ar[i][j]);
//         }
//     }
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < b; j++) {

//             result[i][j] = 0;

//             for (k = 0; k < n; k++) {
//                 result[i][j] += s[i][k] * ar[k][j];
//             }
//         }
//     }
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < b; j++) {
//             printf("%d ", result[i][j]);
//         }
//         printf("\n");
//     }

//     return 0;
// }
