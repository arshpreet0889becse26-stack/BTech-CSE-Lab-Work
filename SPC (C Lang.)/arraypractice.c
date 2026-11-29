// #include <stdio.h>
// int main() { 
//     int m, n, i, j, peak = 0, a = 1, b = 1;
//     scanf("%d", &m);
//     scanf("%d", &n);
//     int s[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//         }
//     }
//     for (i = 0; i < m; i++) {
//         int total = 0;
//         for (j = 0; j < n; j++) {
//             total = total + s[i][j];
//             if (total > peak) {
//                 peak = i;
//             }
//         }
//         printf("Student %d Total: %d\n", a, total);
//         a++;
//     }
    
//     printf("Topper: Student %d\n", i);
//     for (j = 0; j < n; j++) {
//         int total = 0;
//         for (i = 0; i < m; i++) {
//             total = total + s[i][j];
//     }
//     float average = (float) total/ m;
//     printf("Subject %d Average: %.2f\n", b, average);
//     b++;
// }
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     int m, n, i, j, booked = 0, available = 0, a, b;
//     scanf("%d %d", &m, &n);
//     int s[m][n];
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             scanf("%d", &s[i][j]);
//             if (s[i][j] == 1) {
//                 booked++;
//             }
//             else {
//                 available++;
//             }
//         }
//     }
//     scanf("%d %d", &a, &b);
//     printf("Booked Seats: %d\n", booked);
//     printf("Available Seats: %d\n", available);
//     if (s[a - 1][b - 1] == 0) {
//         printf("Seat Available\n");
//         s[a - 1][b - 1] = 1;
//         printf("Seat Booked Successfully\n");
//     }
//     else {
//         printf("Seat Already Booked\n");
//     }
//     printf("Updated Seating Arrangement\n");
//     for (i = 0; i < m; i++) {
//         for (j = 0; j < n; j++) {
//             printf("%d ", s[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }
#include <stdio.h>
int main() {
    int m, n, i, j, a = 1, peak = 0, day = 0, b = 1;
    scanf("%d %d", &m, &n);
    int s[m][n];
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &s[i][j]);
        }
    }
    for (i = 0; i < m; i++) {
        int product = 0;
        for (j = 0; j < n; j++) {
            product = product + s[i][j];
        }
        if (product > peak) {
            peak = i;
        }
        printf("Product %d Total Sales: %d\n", a, product);
        a++;
    }
    printf("Best Selling Product: Product %d\n", peak);
    for (j = 0; j < n; j++) {
        int total = 0;
        for (i = 0; i < m; i++) {
            total = total + s[i][j];
        }
        if (total > day) {
            day = j;
        }
        printf("Day %d Total Sales: %d\n", b, total);
        b++;
    }
    printf("Highest Sales Day: Day %d\n", day);
    return 0;
}