#include <stdio.h>
#include <string.h>
int main() {
    char str1[5] = "Arsh";
    char str2[2];
    strcpy(str2, str1);
    printf("String copy = %s\n", str2);
    return 0;
}