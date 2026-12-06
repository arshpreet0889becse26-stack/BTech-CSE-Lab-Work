#include <stdio.h>
struct structure{
    int roll_no;
    char name[50];
    float marks;
};
int main() {
    struct structure s1 = {101, "Aman", 92.5};
    printf("Roll no: %d\n", s1.roll_no);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);
    return 0;
}