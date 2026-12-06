#include <stdio.h>
struct student{
    int roll;
    char name[50];
    int marks[3];
};
int main() {
    struct student s1;
    int sum = 0;
    scanf("%d", &s1.roll);
    scanf(" %s", &s1.name);
    for (int i = 0; i < 3; i++) {
        scanf("%d", &s1.marks[i]);
        sum = sum + s1.marks[i];
    }
    printf("Roll Number: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Total Marks: %d\n", sum);
    printf("Percentage: %.2f\n", ((float) sum / 300 ) * 100);
    return 0;
}