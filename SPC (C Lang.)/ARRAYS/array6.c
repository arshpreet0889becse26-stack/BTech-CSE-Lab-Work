#include <stdio.h>
int main() {
    int i, j, n, flag = 0, budget;
    scanf("%d", &n);
    int prices[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }
    scanf("%d", &budget);
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (prices[i]+ prices[j] == budget){
                printf("%d %d\n", prices[i], prices[j]);
                flag = 1;
            }
        }
    }
    if (flag == 0) {
        printf("No Pair Found\n");
    }
    return 0;
}