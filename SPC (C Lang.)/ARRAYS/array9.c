#include <stdio.h>
int main() {
    int n, i, j, found = 0;
    scanf("%d", &n);
    int id[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &id[i]);
    }
    for (i = 0; i < n; i++) {
        int c = 0;
        for (j = 0; j < n; j++) {
            if (id[i] == id[j]) {
                c++;
            }
        }
        if (c > n / 2) {
            printf("%d\n", id[i]);
            found = 1;
            break;
        }
    }
    if (found == 0) {
        printf("No Majority\n");
    }
    return 0;
}