//QUESTION-1
// #include <stdio.h>
// struct Student{
//     int roll;
//     char name[50];
//     int marks[3];
// };
// int main() {
//     int i, sum = 0;
//     struct Student s;
//     scanf("%d", &s.roll);
//     scanf(" %49[^\n]", s.name);
//     for (i = 0; i < 3; i++) {
//         scanf("%d", &s.marks[i]);
//         sum = sum + s.marks[i];
//     }
//     float percent = (float)sum / 300.0 * 100.0;
//     printf("Roll Number: %d\n", s.roll);
//     printf("Name: %s\n", s.name);
//     printf("Total Marks: %d\n", sum);
//     printf("Percentage: %.2f\n", percent);
//     return 0;
// }
//QUESTION-2
// #include <stdio.h>
// struct Employee{
//     int id;
//     char name[50];
//     float base;
// };
// int main() {
//     float hra, da, gross;
//     struct Employee e;
//     scanf("%d", &e.id);
//     scanf(" %49[^\n]", e.name);
//     scanf("%f", &e.base);
//     hra = 20 * e.base / 100;
//     da = 10 * e.base / 100;
//     gross = e.base + hra + da;
//     printf("Employee ID: %d\n", e.id);
//     printf("Name: %s\n", e.name);
//     printf("Basic Salary: %.2f\n", e.base);
//     printf("HRA: %.2f\n", hra);
//     printf("DA: %.2f\n", da);
//     printf("Gross Salary: %.2f\n", gross);
//     return 0;
// }
//QUESTION-3
#include <stdio.h>
#include <string.h>
struct Department{
    int id;
    char name[52];
};
struct Employee{
    int id;
    char name[52];
    float base;
    struct Department d;
};
int main() {
    float bonus, gross;
    struct Employee e;
    scanf("%d", &e.id);
    scanf(" %51s", e.name);
    scanf("%d", &e.d.id);
    scanf(" %51s", e.d.name);
    scanf("%f", &e.base);
    if (e.id <= 0 || e.d.id <= 0 || strlen(e.name) > 50 || strlen(e.d.name) > 50 || e.base <= 0 || e.base > 10000000) {
        printf("Invalid Input\n");
    }
    else {
            if (e.base >= 50000) {
            bonus = 15 * e.base / 100;
        }
        else {
            bonus = 10 * e.base / 100;
        }
        gross = e.base + bonus;
        printf("Employee ID: %d\n", e.id);
        printf("Employee Name: %s\n", e.name);
        printf("Department ID: %d\n", e.d.id);
        printf("Department Name: %s\n", e.d.name);
        printf("Basic Salary: %.2f\n", e.base);
        printf("Bonus: %.2f\n", bonus);
        printf("Gross Salary: %.2f\n", gross);
    }
    return 0;
}