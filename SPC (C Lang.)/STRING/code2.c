//length of a string
#include <stdio.h>
    int main() {
        char name[40];
        int count = 0;
        scanf("%s", name);
        int i = 0;
    while (name[i] != '\0') {
        count++;
        i++;
    }
    name[i] =  '\0'; 
    printf("%d\n", count);
    return 0;
}