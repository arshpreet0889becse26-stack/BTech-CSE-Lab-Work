#include <stdio.h>
int main() {
    int i, count = 0, total = 0, items;
    do {
        scanf("%d", &items);
        if (items != 0) {
            total = total + items;
            count++;
        }
    } while(items != 0);
    printf("%d\n", count);
    printf("%d\n", total);
    return 0;
}