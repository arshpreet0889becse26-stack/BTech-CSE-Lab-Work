// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str[] = "Arsh";
//     printf("%s", strchr(str, 'r'));
//     return 0;
// } // finds the first occurance of that character in the string and returns a pointer to that position
// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str[] = "Arsh";
//     char *ptr = strchr(str, 's');
//     printf("%s", ptr);
//     return 0;
// } // finds the first occurance of that character in the string and returns a pointer to that position
#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "Arsh";
    char *ptr = strchr(str, 's');
    printf("%ld", (long)(ptr - str));
    return 0;
} // prints the index of the first occurance of the character