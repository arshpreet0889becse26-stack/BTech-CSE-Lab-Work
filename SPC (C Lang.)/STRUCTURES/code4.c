#include <stdio.h>
struct employee{
    int id;
    char name[50];
    float base;
};
int main() {
    struct employee e1;
    scanf("%d", &e1.id);
    scanf(" %s", &e1.name);
    scanf("%f", &e1.base);
    printf("Employee ID: %d\n", e1.id);
    printf("Name: %s\n", e1.name);
    printf("Basic Salary: %.2f\n", e1.base);
    float hra = (20 * e1.base) / 100;
    float da = (10 * e1.base) / 100;
    float gross = e1.base + hra + da;
    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross);
    return 0;
}