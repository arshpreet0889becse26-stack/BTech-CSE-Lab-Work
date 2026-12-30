#include <stdio.h>
struct structure{
    char name[50];
    int roll;
    int marks;
};
int main() {
    int n, i, j, swap;
    scanf("%d", &n);
    struct structure s[n], temp;
    for (i = 0; i < n; i++) {
        scanf(" %49[^\n] %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            swap = 0;
            if (s[j].marks < s[j + 1].marks) {
                swap = 1;
            }
            if (swap == 1) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
            
        }
    }
    for (i = 0; i < n; i++) {
        printf("%s %d %d\n", s[i].name, s[i].roll, s[i].marks);
    }
    return 0;
}