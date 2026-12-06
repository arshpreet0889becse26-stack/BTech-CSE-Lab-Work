#include <stdio.h>
struct student{
    int roll_no;
    char name[50];
    float marks;
};
int main() {
    struct student s1 = {102, "Arsh", 65.8};
    struct student s2 = {107, "Garima", 98.98};
    printf("Roll No. Of Student 1 = %d\n", s1.roll_no);
    printf("Name of Student 1 = %s\n", s1.name);
    printf("Marks of Student 1 = %.2f\n", s1.marks);
    printf("Roll No. of Student 2 = %d\n", s2.roll_no);
    printf("Name of Student 2 = %s\n", s2.name);
    printf("Marks of Student 2 = %.2f\n", s2.marks);
    return 0;
}