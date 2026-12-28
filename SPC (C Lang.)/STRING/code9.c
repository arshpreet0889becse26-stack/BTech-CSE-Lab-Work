#include <stdio.h>
#include <string.h>
int main() {
    char str1[30] = "Hello";
    char str2[] = "World";
    strcat(str1, str2);
    printf("%s", str1);
    return 0;
} // DOES NOT PRINT AY SPACE
#include <stdio.h>
#include <string.h>
int main() {
    char str1[30] = "Hello";
    char str2[] = "World";
    strcat(str1, str2);
    printf("%s ", str1);
    return 0;
} // PRINTS A SPACE AFTER HELLO WORLD AS NOW STR1 AND STR2 ARE CONCATINATED
#include <stdio.h>
#include <string.h>
int main() {
    char str1[30] = "Hello ";
    char str2[] = "World";
    strcat(str1, str2);
    printf("%s", str1);
    return 0;
} // PRINTS A SPACE BETWEEN HELLO AND WORLD AS STR1 TAKE " " AS A CHARACTER IN THE STRING