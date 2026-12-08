#include <stdio.h>
int main() {
    int n1, n2, i, j , c;
    scanf("%d", &n1);
    int r1[n1];
    for (i = 0; i < n1; i++) {
        scanf("%d", &r1[i]);
    }
    scanf("%d", &n2);
    int r2[n2];
    for (j = 0; j < n2; j++) {
        scanf("%d", &r2[j]);
    }
    int upd[n1 + n2];
    i = 0; j = 0; c = 0;
    while (i < n1 && j < n2) {
        if (r1[i] < r2[j]) {
            upd[c] = r1[i];
            i++;
        }
        else {
            upd[c] = r2[j];
            j++;
        }
        c++;
    }
    while (i < n1) {
        upd[c] = r1[i];
        i++;
        c++;
    }
    while (j < n2) {
        upd[c] = r2[j];
        j++;
        c++;
    }
    for (i = 0; i < c; i++) {
        printf("%d ", upd[i]);
    }
    return 0;
}