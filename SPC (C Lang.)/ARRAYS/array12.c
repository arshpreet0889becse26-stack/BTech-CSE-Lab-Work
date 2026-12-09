#include <stdio.h>
void percentage(int roll, int m[], int n) {
    int i, sum = 0;
    float percent;
    for (i = 0; i < n; i++) {
        sum = sum + m[i];
    }
    percent = (float) sum / n;
    if (percent >= 90) {
        printf("%d %.2f Full Scholarship\n", roll, percent);
    }
    else if (percent >= 75) {
        printf("%d %.2f Half Scholarship\n", roll, percent);
    }
    else if (percent >= 60) {
        printf("%d %.2f Merit Scholarship\n", roll, percent);
    }
    else {
        printf("%d %.2f Not eligible\n", roll, percent);
    }
}
int main() {
    int N, i, j;
    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        int roll;
        int marks[5];
        scanf("%d", &roll);
        for (j = 0; j < 5; j++) {
            scanf("%d", &marks[j]);
        }
        percentage(roll, marks, 5);
    }
    return 0;
}