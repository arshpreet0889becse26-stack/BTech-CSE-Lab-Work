// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str[] = "Hello World";
//     printf("%s", strstr(str, "World"));
//     return 0;
// } //return or prints the substring if found in the main string
#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "Hello World";
    printf("%s", strstr(str, "arsh"));
    return 0;
} // returns or prints (null) if not found
// if we use "%d" then returns boolean values of 0 or 1...where 0 is false and 1 (any non-zero number) is true