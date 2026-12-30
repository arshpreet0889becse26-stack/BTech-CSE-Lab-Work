#include <stdio.h>
int main() {
    int arr[10], i, n, c= 0, found = 0;
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &n);
    for (i = 0; i < 10; i++) {
        if (arr[i] == n) {
            found = 1;
            c++;
        }
    }
    if (found == 0) {
        printf("Not found\n");
    }
    else {
        printf("found %d times\n", c);
    }
    return 0;
}