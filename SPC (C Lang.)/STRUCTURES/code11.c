#include <stdio.h>
#include <string.h>
struct Department {
        int dID;
        char dname[52];
};
struct Employee {
    int eID;
    char ename[52];
    double base;
    struct Department d;
};
int main() {
    double bonus, gross;
    struct Employee e;
    scanf("%d", &e.eID);
    scanf(" %51s", e.ename);
    if (strlen(e.ename) > 50) {
        printf("Invalid Input\n");
        return 0;
    }
    scanf("%d", &e.d.dID);
    scanf(" %51s", e.d.dname);
    if (strlen(e.d.dname) > 50) {
        printf("Invalid Input\n");
        return 0;
    }
    scanf("%lf", &e.base);
    if (e.eID <= 0 || e.d.dID <= 0 || e.base <= 0 || e.base > 10000000) {
        printf("Invalid Input\n");
    }
    else {
        if (e.base >= 50000) {
            bonus = e.base / 100 * 15;
        }
        else {
            bonus = e.base / 100 * 10;
        }
        gross = e.base + bonus;
        printf("Employee ID: %d\n", e.eID);
        printf("Employee Name: %s\n", e.ename);
        printf("Department ID: %d\n", e.d.dID);
        printf("Department Name: %s\n", e.d.dname);
        printf("Basic Salary: %.2lf\n", e.base);
        printf("Bonus: %.2lf\n", bonus);
        printf("Gross Salary: %.2lf\n", gross);
    }
    return 0;
}