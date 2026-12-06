//CHECK WHETHER THE GIVEN NUMBER IS A PALLINDROME OR NOT
/*#include <stdio.h>
int main() {
    int num, rem, rev, original;
    rev = 0;
    printf("Enter number = ");
    scanf("%d", &num);
    original = num;
    while (num > 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    if (original == rev) {
        printf("The given number is a PALINDROME\n");
    }
    else {
        printf("The given number is NOT A PALINDROME\n");
    }
    return 0;
}*/
//CHECK WHETHER THE GIVEN NUMBER IS A PRIME OR NOT;
/*#include <stdio.h>
int main() {
    int num, flag, i;
    printf("Enter any number = ");
    scanf("%d", &num);
    flag = 0;
    for (i = 2; i < num; i++) {
        if (num % i == 0) {
            flag = 1;
            break;
        }
    }
    if (flag == 1) {
        printf("NOT A PRIME NUMBER\n");
    }
    else {
        printf("PRIME NUMBER\n");
    }
    return 0;
}*/
#include <stdio.h>
int main() {
    int num, rem, rev, original;
    scanf("%d", &num);
    original = num;
    rev = 0;
    while (num > 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
    }
    if (original == rev) {
        printf("PALINDROME\n");
    }
    else {
        printf("NOT A PALINDROME\n");
    }
    return 0;
}