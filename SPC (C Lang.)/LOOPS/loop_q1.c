#include <stdio.h>
int main() {
    int i, occupancy = 0 , high = 0, n, off, on;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &off, &on);
        occupancy = occupancy - off + on;
        if (occupancy > high) {
            high = occupancy;
        }
    }
    printf("%d %d", high, occupancy);
    return 0;
}