
#include <stdio.h>
typedef struct Employee{
    int id;
    char name[100];
    float salary;
}Employee;
int main() {
    Employee s[3];
    int i, h = 0;
    float high;
    for (i = 0; i < 3; i++) {
        scanf("%d", &s[i].id);
        scanf(" %[^\n]", s[i].name);
        scanf("%f", &s[i].salary);
    }
    high = s[0].salary;
    for (i = 0; i < 3; i++) {
        if (s[i].salary > high) {
            h = i;
            high = s[i].salary;
        }
    }
    printf("Highest Salary Employee\n");
    printf("ID: %d\n", s[h].id);
    printf("Name: %s\n", s[h].name);
    printf("Salary: %.2f\n", high);
    return 0;
}