
#include <stdio.h>
struct Student{
    char name[50];
    int age;
    int total_marks;
};
int main() {
    struct Student s[2];
    int i, sum = 0;
    for (i = 0; i < 2; i++) {
        scanf("%s", s[i].name);
        scanf("%d", &s[i].age);
        scanf("%d", &s[i].total_marks);
    }
    for (i = 0; i < 2; i++) {
        printf("%s\n", s[i].name);
        printf("%d\n", s[i].age);
        printf("%d\n", s[i].total_marks);
        sum = sum + s[i].total_marks;
    }
    printf("%.2f\n", (float) sum / 2);
    return 0;
}