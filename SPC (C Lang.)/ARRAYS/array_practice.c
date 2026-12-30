//QUESTION-1
// #include <stdio.h>
// int main() {
//     int n, i, j, k, temp;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++) {
//         for (j = i + 1; j < n; j++) {
//             if (arr[j] == arr[i]) {
//                 for (k = j; k < n - 1; k++) {
//                     arr[k] = arr[k + 1];
//                 }
//                 n--;
//                 j--;
//             }
//         }
//     }
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - 1 - i; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     if (n < 2) {
//         printf("Not Possible\n");
//     }
//     else {
//         printf("%d\n", arr[n - 2]);
//     }
//     return 0;
// }
//QUESTION-2
// #include <stdio.h>
// int main() {
//     int n, i, j, k;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++) {
//         for (j = i + 1; j < n; j++) {
//             if (arr[j] == arr[i]) {
//                 for (k = j; k < n - 1; k++) {
//                     arr[k] = arr[k + 1];
//                 }
//                 n--;
//                 j--;
//             }
//         }
//     }
//     printf("%d\n", n);
//     for (i = 0; i < n; i++) {
//         printf("%d", arr[i]);
//         if (i != n - 1) {
//             printf(" ");
//         }
//     }
//     return 0;
// }
// QUESTION-3 MOVING K POSITIONS TO THE RIGHT
// #include <stdio.h>
// int main() {
//     int n, i, K;
//     scanf("%d", &n);
//     int arr[n];
//     int upd[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     scanf("%d", &K);
//     K = K % n; // removes uneccessary rotations
//     for (i = 0; i < n; i++) {
//         upd[(i + K) % n] = arr[i]; // (i + k) is how many right position we want to move our current element to and %n makes sure that we stay within the array boundaries and we dont go out of bound
//     }
//     for (i = 0; i < n; i++) {
//         printf("%d", upd[i]);
//         if (i != n - 1) {
//             printf(" ");
//         }
//     }
//     return 0;
// }
// QUESTION-4 MOVING K POSITIONS TO THE LEFT
// #include <stdio.h>
// int main() {
//     int n, i, K;
//     scanf("%d", &n);
//     int arr[n];
//     int upd[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     scanf("%d", &K);
//     K = K % n; // removes unecessary rotations
//     for (i = 0; i < n; i++) {
//         upd[(i - K + n) % n] = arr[i]; // i - k moves to the left postion and + n makes sure that our new index doesnt become negative and %n makes sure that we stay within the array boundaries and we dont go out of bound
//     }
//     for (i = 0; i < n; i++) {
//         printf("%d", upd[i]);
//         if (i != n - 1) {
//             printf(" ");
//         }
//     }
//     return 0;
// }
//QUESTION-5
// #include <stdio.h>
// int main() {
//     int n, i, c = 0;
//     scanf("%d", &n);
//     int arr[n];
//     int upd[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++) {
//         if (arr[i] % 2 == 0) {
//             upd[c] = arr[i];
//             c++;
//         }
//     }
//     for (i = 0; i < n; i++) {
//         if (arr[i] % 2 != 0) {
//             upd[c] = arr[i];
//             c++;
//         }
//     }
//     for (i = 0; i < c; i++) {
//         printf("%d", upd[i]);
//         if (i != c - 1) {
//             printf(" ");
//         }
//     }
//     return 0;
// }
//QUESTION-6
// #include <stdio.h>
// int main() {
//     int n, i, target, j, flag = 0;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     scanf("%d", &target);
//     for (i = 0; i < n; i++) {
//         for (j = i + 1; j < n; j++) {
//             if (arr[i] + arr[j] == target) {
//                 flag = 1;
//                 printf("%d %d\n", arr[i], arr[j]);
//             }
//         }
//     }
//     if (flag == 0) {
//         printf("No Pair Found\n");
//     }
//     return 0;
// }
//QUESTION-7
// #include <stdio.h>
// int main() {
//     int n, i, sum = 0, total;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//         sum = sum + arr[i];
//     }
//     total = (n + 1) * (n + 2) / 2;
//     printf("%d\n", total - sum);
//     return 0;
// }
//QUESTION-8
// #include <stdio.h>
// int main() {
//     int n, i, j, profit = 0;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++) {
//         for (j = i + 1; j < n; j++) {
//             if (arr[j] - arr[i] > profit) {
//                 profit = arr[j] - arr[i];
//             } 
//         }
//     }
//     printf("%d\n", profit);
//     return 0;
// }
//QUESTION-9
// #include <stdio.h>
// int main() {
//     int n, i, m, j, c = 0, k;
//     scanf("%d", &n);
//     int arr1[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr1[i]);
//     }
//     scanf("%d", &m);
//     int arr2[m];
//     for (j = 0; j < m; j++) {
//         scanf("%d", &arr2[j]);
//     }
//     int upd[n + m];
//     i = 0;
//     j = 0;
//     while (i < n && j < m) {
//         if (arr1[i] < arr2[j]) {
//             upd[c] = arr1[i];
//             i++;
//         }
//         else {
//             upd[c] = arr2[j];
//             j++;
//         }
//         c++;
//     }
//     for (k = i; k < n; k++) {
//         upd[c] = arr1[k];
//         c++;
//     }
//     for (k = j; k < m; k++) {
//         upd[c] = arr2[k];
//         c++;
//     }
//     for (i = 0; i < c; i++) {
//         printf("%d", upd[i]);
//         if (i != c - 1) {
//             printf(" ");
//         }
//     }
//     return 0;
// }
//QUESTION-10
// #include <stdio.h>
// int main() {
//     int n, i, high = 0, j, flag = 0;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++) {
//         int c = 0;
//         for (j = 0; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 c++;
//             }
//         }
//         if (c > n / 2) {
//             flag = 1;
//             printf("%d\n", arr[i]);
//             break;
//         }
//     }
//     if (flag == 0) {
//         printf("No Majority\n");
//     }
//     return 0;
// }
//QUESTION-11
// #include <stdio.h>
// int main() {
//     int n, i, streak = 0, j, c = 1;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n - 1; i++) {
//         if (arr[i] < arr[i + 1]) {
//             c++;
//         }
//         else {
//             if (c > streak) {
//                 streak = c;
//             }
//             c = 1;
//         }
//     }
//     if (c > streak) {
//         printf("%d\n", c);
//     }
//     else {
//         printf("%d\n", streak);
//     }
//     return 0;
// }
//QUESTION-12
// #include <stdio.h>
// int main() {
//     int m, n, i, j, k;
//     scanf("%d %d", &m, &n);
//     int arr1[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &arr1[i][j]);
//         }
//     }
//     int a, b;
//     scanf("%d %d", &a, &b);
//     int arr2[a][b];
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             scanf("%d", &arr2[i][j]);
//         }
//     }
//     if (n != a) {
//         printf("The given matrices cannot be multiplied\n");
//     }
//     else{
//         int upd[m][b];
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < b; j++) {
//                 upd[i][j] = 0;
//                 for (k = 0; k < n; k++) {
//                     upd[i][j] = upd[i][j] + arr1[i][k] * arr2[k][j];
//                 }
//             }
//         }
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < b; j++) {
//                 printf("%d", upd[i][j]);
//                 if (j != b - 1) {
//                     printf(" ");
//                 }
//             }
//             printf("\n");
//         }
//     }
//     return 0;
// }
//QUESTION-13
// #include <stdio.h>
// int main() {
//     int m, n, i, j;
//     scanf("%d %d", &m, &n);
//     int arr1[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &arr1[i][j]);
//         }
//     }
//     int a, b;
//     scanf("%d %d", &a, &b);
//     int arr2[a][b];
//     for (i = 0; i < a; i++) {
//         for (j = 0; j < b; j++) {
//             scanf("%d", &arr2[i][j]);
//         }
//     }
//     if (m != a && n != b) {
//         printf("Subtraction of the given matrices are not possible as they dont have the same number of rows and columns\n");
//     }
//     else {
//         int upd[m][n];
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < n; j++) {
//                 upd[i][j] = arr1[i][j] - arr2[i][j];
//             }
//         }
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < n; j++) {
//                 printf("%d", upd[i][j]);
//                 if (j != n - 1) {
//                     printf(" ");
//                 }
//             }
//             printf("\n");
//         }
//     }
//     return 0;
// }
//QUESTION-14
// #include <stdio.h>
// int main() {
//     int m, n, i, j;
//     scanf("%d %d", &m, &n);
//     int arr[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &arr[i][j]);
//         }
//     }
//     int upd[n][m];
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < m; j++) {
//             upd[i][j] = arr[j][i];
//         }
//     }
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < m; j++) {
//             printf("%d", upd[i][j]);
//             if (j != m - 1) {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
//QUESTION-15
// #include <stdio.h>
// int main() {
//     int m, n, i, j;
//     scanf("%d %d", &m, &n);
//     if (m == n) {
//         int arr[m][n];
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < n; j++) {
//                 scanf("%d", &arr[i][j]);
//             }
//         }
//         int sum = 0;
//         for (i = 0; i < m; i++) {
//             for (j = n - 1; j >= 0; j--) {
//                 sum = sum + arr[i][j];
//             }
//         }
//         printf("Sum = %d\n", sum);
//     }
//     else {
//         printf("Number of rows and columns are not equal\n");
//     }
//     return 0;
// }
//QUESTION-16
// #include <stdio.h>
// int main() {
//     int m, n, i, j;
//     scanf("%d %d", &m, &n);
//     if (m == n) {
//         int arr[m][n];
//         int sum = 0;
//         for (i = 0; i < m; i++) {
//             for (j = 0; j < n; j++) {
//                 scanf("%d", &arr[i][j]);
//             }
//         }
//         for (i = 0; i < m; i++) {
//             sum = sum + arr[i][i];
//         }
//         printf("Sum = %d\n", sum);
//     }
//     else {
//         printf("Number of rows and columns are not equal for the given matrix\n");
//     }
//     return 0;
// }
//QUESTION-17
// #include <stdio.h>
// int main() {
//     int m, n, i, j;
//     scanf("%d %d", &m, &n);
//     int arr[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &arr[i][j]);
//         }
//     }
//     printf("Row addition\n");
//     for (i = 0; i < m; i++) {
//         int sum1 = 0;
//         for (j = 0; j < n; j++) {
//             sum1 = sum1 + arr[i][j];
//         }
//         printf("Sum of row %d = %d\n", i + 1, sum1);
//     }
//     printf("Column addition\n");
//     for (j = 0; j < n; j++) {
//         int sum2 = 0;
//         for (i = 0; i < m; i++) {
//             sum2 = sum2 + arr[i][j];
//         }
//         printf("Sum of column %d = %d\n", j + 1, sum2);
//     }
//     return 0;
// }
//QUESTION-18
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
        int c[m][b];
        for (i = 0; i < m; i++) {
            for (j = 0; j < b; j++) {
                c[i][j] = 0;
                for (k = 0; k < n; k++) {
                    c[i][j] = c[i][j] + arr1[i][k] * arr2[k][j];
                }
            }
        }
        for (i = 0; i < m; i++) {
            for (j = 0; j < b; j++) {
                printf("%d", c[i][j]);
                if (j != b - 1) {
                    printf(" ");
                }
            } 
            printf("\n");
        }
    }
    else {
        printf("Multiplication is not possible\n");
    }
    return 0;
}