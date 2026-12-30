#include <stdio.h>
struct employee{
    char name[50];
    int id;
    float salary;
};
int main() {
    int n, i, j, k;
    scanf("%d", &n);
    struct employee e[n], temp;
    for (i = 0; i < n; i++) {
        scanf(" %49[^\n]", e[i].name);
        scanf("%d", &e[i].id);
        scanf("%f", &e[i].salary);
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (e[j].salary < e[j + 1].salary) {
                temp = e[j];
                e[j] = e[j + 1];
                e[j + 1] = temp;
            }
        }
    }
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if(e[i].salary == e[j].salary) {
                for (k = j; k < n - 1; k++) {
                    e[k] = e[k + 1];
                }
                j--;
                n--;
            }
        }
    }
    if (n < 2) {
        printf("Second highest salary does not exist\n");
    }
    else {
        printf("%s %d %.2f\n", e[1].name, e[1].id, e[1].salary);
    }
    return 0;
}