#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "Apple,Banana,Orange";
    char *ptr = strtok(str, ",");
    while (ptr != NULL) {
        printf("%s\n", ptr);
        ptr = strtok(NULL, ",");
    }
    return 0;
}