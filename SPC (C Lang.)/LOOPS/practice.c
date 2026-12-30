// #include <stdio.h>
// int main() {
//     int i, n, j, l, k;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (k = 1; k <= n - i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         for (l = i - 1; l >= 1; l--) {
//             printf("%d", l);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int n, i, j, last;
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         last = n - 1 - i;
//         if (i > last) {
//             last = i;
//         }
//         for (j = 0; j <= last; j++) {
//             if (i == j || j == n - 1 - i) {
//                 printf("*");
//             }
//             else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int i, n, j, k;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (i = n; i >= 1; i--) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int i, n, j, k;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (i = n - 1; i >= 1; i--) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int N, r, k, j;
//     scanf("%d", &N);
//     for (r = 1; r <= 2 * N - 1; r++) {
//         if (r <= N) {
//             k = r;
//         }
//         else {
//             k = 2 * N - r;
//         }
//         if (k == 1) {
//             for (j = 1; j <= N - 1; j++) {
//                 printf(" ");
//             }
//             printf("*");
//         }
//         if (k > 1) {
//             for (j = 1; j <= N - k; j++) {
//                 printf(" ");
//             }
//             printf("*");
//             for (j = 1; j <= 2 * k - 3; j++) {
//                 printf(" ");
//             }
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int n, i, j, k , l;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (k = 1; k <= n - i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= 2 * i - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (i = 1; i <= n - 1; i++) {
//         for (k = 1; k <= i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= 2 * (n - i) - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int n, i, last, j;
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         last = i;
//             if (n - 1 - i > last) {
//                 last = n - 1 - i;
//             }
//         for (j = 0; j <= last; j++) {
//             if (j == i || j == n - 1 - i) {
//                 printf("*");
//             }
//             else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
//X PATTERN
// #include <stdio.h>
// int main() {
//     int i, j, n, last;
//     scanf("%d", &n);
//     for (i = 0; i < n; i++) {
//         last = i;
//         if (n - 1 - i > last) {
//             last = n - 1 - i;
//         }
//         for (j = 0; j <= last; j++) {
//             if (j == i || j == n - 1 - i) {
//                 printf("*");
//             }
//             else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
//BUTTERFLY PATTERN
// #include <stdio.h>
// int main() {
//     int n, i, j, k;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (i = n; i >= 1; i--) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         for (k = 1; k <= 2 * (n - i); k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int n, i, j, k, l;
//     scanf("%d", &n);
//     for (i = 1; i <= n; i++) {
//         for (k = 1; k <= n - i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         for (l = i - 1; l >= 1; l--) {
//             printf("%d", l);
//         }
//         printf("\n");
//     }
//     return 0;
// }
//HOLLOW DIAMOND
// #include <stdio.h>
// int main() {
//     int N, r, k, j;
//     scanf("%d", &N);
//     for (r = 1; r <= 2 * N - 1; r++) {
//         if (r <= N) {
//             k = r;
//         }
//         else {
//             k = 2 * N - r;
//         }
//         if (k == 1) {
//             for (j = 1; j <= N - 1; j++) {
//                 printf(" ");
//             }
//             printf("*");
//         }
//         else if (k > 1){
//             for (j = 1; j <= N - k; j++) {
//                 printf(" ");
//             }
//             printf("*");
//             for (j = 1; j <= 2 * k - 3; j++) {
//                 printf(" ");
//             }
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
//DIAMOND
// #include <stdio.h>
// int main() {
//     int N, i, j, k, l;
//     scanf("%d", &N);
//     for (i = 1; i <= N; i++) {
//         for (k = 1; k <= N - i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= 2 * i - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (i = 1; i <= N - 1; i++) {
//         for (k = 1; k <= i; k++) {
//             printf(" ");
//         }
//         for (j = 1; j <= 2 * (N - i) - 1; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int i, j, n;
//     scanf("%d", &n);
//     for (i = n; i >= 1; i--) {
//         for (j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
#include <stdio.h>
int main() {
    int i, j, n, k;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (k = 1; k <= n - i; k++) {
            printf(" ");
        }
        for (j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}