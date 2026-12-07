#include <stdio.h>
int main() {
    int n, i, j, high = 0, a, b, buy, sell, flag = 0;
    scanf("%d", &n);
    int stock[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &stock[i]);
    }
    for (i = 0; i < n; i++) {    //buying price
        for (j = i + 1; j < n; j++) {     //selling price
            if (stock[j] - stock[i] > high) {    //profit = selling price - buying price
                high = stock[j] - stock[i];
                buy = stock[i];
                sell = stock[j];
                a = i;
                b = j;
                flag = 1;
            }
        }
    }
    if (flag == 0) {
        printf("0\n");
    }
    else {
        printf("%d\n", high);
    }
    return 0;
}