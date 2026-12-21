// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str1[] = "Arsh";
//     char str2[] = "Arsh";
//     printf("String compare = %d\n", strcmp(str1, str2));
//     return 0;
// }
// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str1[] = "Arsh";
//     char str2[] = "Hello";
//     printf("String compare = %d\n", strcmp(str1, str2));
//     return 0;
// }
// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str1[] = "arsh";
//     char str2[] = "Arsh";
//     printf("String compare = %d\n", strcmp(str1, str2));
//     return 0;
// }
#include <stdio.h>
#include <string.h>
int main() {
    char str1[] = "arsi";
    char str2[] = "arsh";
    printf("String compare = %d\n", strncmp(str1, str2, 3));
    return 0;
}