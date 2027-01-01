#include <stdio.h>
int factorial(int n) {
    if (n != 0) {
        return n * factorial(n - 1);
    }
    else {
        return 1;
    }
}
int main() {
    int fact;
    scanf("%d", &fact);
    int result = factorial(fact);
    printf("Factorial = %d\n", result);
    return 0;
}