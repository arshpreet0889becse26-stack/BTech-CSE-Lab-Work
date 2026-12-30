#include <stdio.h>

struct structure {
    int roll;
    char name[50];
    int marks[5];
};

int main() {

    int n, percentage, peak = 0, highest = 0;

    scanf("%d", &n);

    struct structure s[n];

    // Input
    for (int i = 0; i < n; i++) { 

        scanf("%d", &s[i].roll);
        scanf("%s", s[i].name);

        for (int j = 0; j < 5; j++) {
            scanf("%d", &s[i].marks[j]);
        }
    }

    // Print all students + find topper
    for (int i = 0; i < n; i++) {

        int sum = 0;

        printf("%d ", s[i].roll);
        printf("%s ", s[i].name);

        for (int j = 0; j < 5; j++) {
            printf("%d ", s[i].marks[j]);
            sum = sum + s[i].marks[j];
        }

        if (sum > peak) {
            peak = sum;
            highest = i;
        }

        printf("Total = %d ", sum);
        printf("Percentage = %.2f", (float)sum / 500 * 100);
        printf("\n");
    }

    // Topper
    printf("Topper:\n");

    printf("%d %s ", s[highest].roll, s[highest].name);

    for (int j = 0; j < 5; j++) {
        printf("%d ", s[highest].marks[j]);
    }

    printf("%d %.2f\n", peak, (float)peak / 5);

    // Students with marks below 40
    printf("\nStudents with marks below 40:\n");

    for (int i = 0; i < n; i++) {

        int flag = 0;

        for (int j = 0; j < 5; j++) {

            if (s[i].marks[j] < 40) {
                flag = 1;
            }
        }

        if (flag == 1) {

            printf("%d %s ", s[i].roll, s[i].name);

            for (int j = 0; j < 5; j++) {
                printf("%d ", s[i].marks[j]);
            }

            printf("\n");
        }
    }

    return 0;
}