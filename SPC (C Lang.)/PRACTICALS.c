//QUESTION 3-4
/*#include <stdio.h> //header file
int main() { //main function start
    printf("Hello, C!"); //statement to print
    return 0; //return function
}*/
//QUESTION 21-22
/*#include <stdio.h>
int main() {
    int n, i, sum;
    scanf("%d", &n);
    i = 1;
    sum = 0;
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("SUM = %d\n", sum);
    return 0;
}*/
//QUESTION 25-26
/*#include <stdio.h>
int main() {
    int num, count, rem, rev;
    scanf("%d", &num);
    count = 0;
    rev = 0;
    while (num > 0) {
        rem = num % 10;
        rev = rev * 10 + rem;
        num = num / 10;
        count++;
    }
    printf("COUNT = %d\n", count);
    printf("REVERSE = %d\n", rev);
    return 0;
}*/
//QUESTION 27-28
/*#include <stdio.h>
int main() {
    int n, a, b, c, i;
    scanf("%d", &n);
    i = 1;
    a = 0;
    b = 1;
    while (i <= n) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
        i++;
    }
    return 0;
}*/
//QUESTION 29-30
//(i)
/*#include <stdio.h>
int main() {
    char ch;
    scanf(" %c", &ch);
    switch (ch) {
        case 'a' : case 'e' : case 'i' : case 'o' : case 'u' :
        case 'A' : case 'E' : case 'I' : case 'O' : case 'U' :
        printf("Vowel\n");
        break;
        default: printf("Consonant\n");
    };
    return 0;
}*/
//(ii)
/*#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);
    switch ((num > 0) ? 1 : (num < 0) ? -1 : 0) {
        case 1: printf("Positive\n");
        break;
        case -1: printf("Negative\n");
        break;
        case 0: printf("Zero\n");
        break;
    };
    return 0;
}*/
//QUESTION 31-32
//(a)
#include <stdio.h>
int main() {
    int i;
    i = 1;
    while (i <= 6) {
        printf("*")
    }
}