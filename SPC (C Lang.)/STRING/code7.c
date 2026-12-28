#include <stdio.h>
#include <string.h>
int main() {
    char str1[] = "Arsh";
    char str2[5];
    strcpy(str2, str1);
    printf("String copy = %s\n", str2);
    return 0;
}