// #include <stdio.h>
// int main() {
//     int marks, sum = 0;
//     int count = 0;
//     while (1) {
//         read: scanf("%d", &marks);
//         if (marks >= 35) {
//             count++;
//             printf("Total Pass Students = %d", marks);
//             sum = sum + marks;
//         }
//     }
//     printf("Total Marks = %d\n", sum);
//     printf("Average Marks = %d\n", sum / count);
//     return 0;
// }
#include <stdio.h>
int main() {
    int i, n;
    int s[20];
    printf("Enter the elements of array: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", s[i]);
    }
    printf("\nArray Elements are: ");
    for (i = 0; i < n; i++) {
        printf("%d", s[i]);
    }    
    return 0; 
}