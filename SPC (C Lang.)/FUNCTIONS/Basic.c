//A function can be called multiple times
// #include <stdio.h>
// void stat() {
//     printf("This line is to be executed!\n");
// }
// int main() {
//     stat();
//     stat();
//     stat();
//     return 0;
// }
//SUM OF TWO NUMBERS
// #include <stdio.h>
// void add() {
//     int x = 5;
//     int y = 10;
//     int sum = x + y;
//     printf("The sum of x and y = %d\n", sum);
// }
// int main() {
//     add();
//     return 0;
// }
// #include <stdio.h>
// void function(char name[]) {
//     printf("Hello %s\n", name);
// }
// int main() {
//     function("Arsh");
//     function("Garima");
//     function("Riya");
//     return 0;
// }
// #include <stdio.h>
// void function(char name[], int age) {
//     printf("Hello! My name is %s and I am %d years old.\n", name, age);
// }
// int main() {
//     function("Arsh", 18);
//     function("Garima", 19);
//     function("Chitu", 17);
//     return 0;
// }
// #include <stdio.h>
// void function(int x, int y) {
//     printf("Sum: %d\n", x + y);
// }
// int main() {
//     function(3, 7);
//     function(2, 4);
//     function(7, 6);
//     return 0;
// }
// #include <stdio.h>
// void function(int arr[5]) {
//     for (int i = 0; i < 5; i++) {
//         printf("%d\n", arr[i]);
//     }
// }
// int main() {
//     int arr[5] = {10, 20, 30, 40, 50};
//     function(arr);
//     return 0;
// }
// #include <stdio.h>
// int value(int x) {
//     return x + 10;
// }
// int main() {
//     printf("%d\n", value(3));
//     return 0;
// }
// #include <stdio.h>
// int value(int x, int y) {
//     return x + y;
// }
// int main() {
//     printf("Sum = %d\n", value(3, 8));
//     return 0;
// }
// #include <stdio.h>
// int value(int x, int y) {
//     return x + y;
// }
// int main() {
//     int result = value(10, 2);
//     printf("Sum = %d\n", result);
//     return 0;
// }
// #include <stdio.h>
// int value(int x, int y) {
//     return x + y;
// }
// int main() {
//     int result1 = value(10, 2);
//     int result2 = value(4, 2);
//     int result3 = value(5, 7);
//     printf("SUM1 = %d\n", result1);
//     printf("SUM2 = %d\n", result2);
//     printf("SUM3 = %d\n", result3);
//     return 0;
// }
// #include <stdio.h>
// int value(int x, int y) {
//     return x + y;
// }
// int main() {
//     int result[5];
//     result[0] = value(10, 2);
//     result[1] = value(3, 4);
//     result[2] = value(8, 2);
//     result[3] = value(10, 7);
//     result[4] = value(10, 5);
//     for (int i = 0; i < 5; i++) {
//         printf("RESULT%d = %d\n", i + 1, result[i]);
//     }
//     return 0;
// }
// #include <stdio.h>
// float celsius(float fahrenheit) {
//     return (5.0 / 9.0) * (fahrenheit - 32.0);
// }
// int main() {
//     printf("Celsius value = %.2f\n", celsius(98.8));
//     return 0;
// }

//  QUESTIONS
// #include <stdio.h>
// void greet() {
//     printf("Hello World\n");
// }
// int main() {
//     greet();
//     return 0;
// }
// #include <stdio.h>
// int sum(int x, int y) {
//     return x + y;
// }
// int main() {
//     printf("SUM = %d\n", sum(5, 7));
//     return 0;
// }
// #include <stdio.h>
// #include <math.h>
// int sqr(int x) {
//     return pow(x, 2);
// }
// int main() {
//     printf("SQUARE = %d\n", sqr(6));
//     return 0;
// }
// #include <stdio.h>
// void num(int x) {
//     scanf("%d", &x);
//     if (x % 2 == 0) {
//         printf("Even Number\n");
//     }
//     else {
//         printf("Odd Number\n");
//     }
// }
// int main() {
//     int x;
//     num(x);
//     return 0;
// }
#include <stdio.h>
void maximum(int x, int y) {
    scanf("%d %d", &x, &y);
    if (x > y) {
        printf("GREATEST IS = %d\n", x);
    }
    else {
        printf("GREATEST IS = %d\n", y);
    }
}
int main() {
    int x, y;
    maximum(x, y);
    return 0;
}