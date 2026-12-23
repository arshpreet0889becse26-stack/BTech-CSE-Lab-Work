#include <stdio.h>
struct structure{
    char name[50];
    int roll;
    int marks;
};
int main() {
    int n, i, high, c;
    scanf("%d", &n);
    getchar();
    struct structure s[n];
    for (i = 0; i < n; i++) {
        fgets(s[i].name, 50, stdin);
        scanf("%d", &s[i].roll);
        scanf("%d", &s[i].marks);
        getchar();
    }
    high = s[0].marks;
    c = 0;
    for (i = 0; i < n; i++) {
        if (s[i].marks > high) {
            c = i;
            high = s[i].marks;
        }
    }
    printf("%s%d\n %d", s[c].name, s[c].roll, s[c].marks);
    return 0;
}