#include <stdio.h>
int main() {
    int n, i, a = 1, flag = 0;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (arr[i] != a) {
            flag = 1;
            break;
        }
        a++;
    }
    if (flag == 1) {
        printf("%d\n", a);
    }
    else {
        printf("%d\n", n + 1);
    }
    return 0;
}