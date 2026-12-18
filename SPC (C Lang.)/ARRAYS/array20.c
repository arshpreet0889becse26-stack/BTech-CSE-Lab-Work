// #include <stdio.h>
// int main() {
//     int N, i, j, k, temp;
//     scanf("%d", &N);
//     int arr[N];
//     for (i = 0; i < N; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < N; i++) {
//         for (j = i + 1; j < N; j++) {
//             if (arr[i] == arr[j]) {
//                 for (k = j; k < N - 1; k++) {
//                     arr[k] = arr[k + 1];
//                 }
//                 N--;
//                 j--;
//             }
//         }
//     }
//     if (N < 2) {
//         printf("Not Possible\n");
//     }
//     else {
//         for (i = 0; i < N - 1; i++) {
//             for (j = 0; j < N - 1 - i; j++) {
//                 if (arr[j] < arr[j + 1]) {
//                     temp = arr[j];
//                     arr[j] = arr[j + 1];
//                     arr[j + 1] = temp;
//                 }
//             }
//         }
//     printf("%d\n", arr[1]);
//     }
//     return 0;
// }
#include <stdio.h>
int main() {
    int N, i, j, temp, highest, found;
    scanf("%d", &N);
    int arr[N];
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    highest = arr[N - 1];
    found = 0;
    for (i = N - 2; i >= 0; i--) {
        if (arr[i] < highest) {
            printf("%d\n", arr[i]);
            found = 1;
            break;
        }
    }
    if (found == 0) {
        printf("Not Possible\n");
    }
    return 0;
}