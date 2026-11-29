/*#include <stdio.h> 
int main() {
    int i = 1;
    while (i < 11) {
        printf("%d\n" , i);
    i++;
    }
    return 0;
}*/
/*int main() {
    int i = 2;
    while (i < 11) {
        printf("%d\n" , i);
    i = i + 2;
    }
    return 0;
}*/
/*#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int i = 1;
    while (i < 11) {
        printf("%d x %d = %d\n", n, i, n * i);
    i++;
    }
}*/
/*#include <stdio.h>
int main() {
    int n, digit;
    int sum = 0;
    scanf("%d", &n);
    while (n > 0) {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }
    printf("%d\n", sum);
    return 0;
}*/
//FOR LOOP
/*#include <stdio.h>
int main() {
    int n, i;
    scanf("%d", &n);
    i = 1;
    for (i; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}*/
/*#include <stdio.h>
int main() {
    int n, i, factorial;
    factorial = 1;
    scanf("%d", &n);
    for (factorial; n > 0; n-- ) {
        factorial = factorial * n;
    }
    printf("%d\n", factorial);
    return 0;
}*/
/*int main() {
    int n, i, factorial;
    scanf("%d", &n);
    i = 1;
    factorial = 1;
    for (i; i <= n; i++) {
        factorial = factorial * i;
    }
    printf("%d\n", factorial);
    return 0;
}*/
/*#include <stdio.h>
int main() {
    int n, i;
    scanf("%d", &n);
    i = 2;
    for (i ; i <= n; i++) {
        if (i % 2 == 0) {
        printf("%d\n", i);
    }
}
    return 0; 
}*/
// 14 OCTOBER, 2026
//QUESTION 1: print all prime numbers upto the input number
//QUESTION 2: Write a program to check whether a number is palindrom or not;
#include <stdio.h>
int main() {
    int num, rem, rev;
    rev = 0;
    printf("Enter any number = ");
    scanf("%d", &num);
    while (num > 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    printf("Reverse of the number is = %d\n", rev);
    return 0;
}