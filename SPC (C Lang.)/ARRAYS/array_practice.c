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
#include <stdio.h>
int main() {
    int n, i, streak = 0, j, c = 1;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n - 1; i++) {
        if (arr[i] < arr[i + 1]) {
            c++;
        }
        else {
            if (c > streak) {
                streak = c;
            }
            c = 1;
        }
    }
    if (c > streak) {
        printf("%d\n", c);
    }
    else {
        printf("%d\n", streak);
    }
    return 0;
}