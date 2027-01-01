#include <stdio.h>
#include <string.h>
int main() {
    char str[100000];
    scanf("%[^\n]", str);
    int i = 0, c = 0;
    while (str[i] != '\0') {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            c++;
        }
        i++;
    }
    printf("%d\n", c);
    return 0;
}