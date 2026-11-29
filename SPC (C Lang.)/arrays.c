// ASCENDING ORDER
// #include <stdio.h>
// int main() {
//     int i, n, j, temp;
//     scanf("%d", &n);
//     int s[n];
//     for (i = 0; i < n; i++) {
//         scanf("%d", &s[i]);
//     }
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < n - i - 1; j++) {
//             if (s[j] > s[j + 1]) {
//                 temp = s[j];
//                 s[j] = s[j + 1];
//                 s[j + 1] = temp;
//             }
//         }
//     }
//     for (i = 0; i < n; i++) {
//         printf("%d ", s[i]);
//     }
//     return 0;
// }  
//  DESCENDING ORDER
//LINEAR SEARCH
//BINARY SEARCH 
//OCCURANCIES
#include <stdio.h>
int main() {
    int n, i, val, j, mid;
    scanf("%d", &n);
    int s[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &s[i]);
    }
    int low = 0;
    int high = n - 1;
    int value;
    printf("Enter the value to search = ");
    scanf("%d", &value);
    while (low <= high) {
        mid = (low + high) / 2;
        if (s[mid] == value) {
            printf("Found\n");
            return 0;
        }
        if (s[mid] > value) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    printf("Not Found");
    return 0;
}