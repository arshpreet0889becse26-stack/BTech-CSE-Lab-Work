#include <stdio.h>
void minmax(int ages[], int length, int *min, int *max) {
    *min = ages[0];
    *max = ages[0];
    for (int i = 0; i < length; i++) {
        if (ages[i] < *min) {
            *min = ages[i];
        }
        if (ages[i] > *max) {
            *max = ages[i];
        }
    }
}
int main() {
    int ages[] = {10, 18, 35, 2, 48, 17};
    int lowest, highest;
    minmax(ages, 6, &lowest, &highest);
    printf("Lowest Age: %d\n", lowest);
    printf("Highest Age: %d\n", highest);
    return 0;
}