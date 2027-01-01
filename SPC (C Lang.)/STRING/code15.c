#include <stdio.h>
#include <string.h>
int main() {
    char str[1000];
    scanf("%[^\n]", str);
    int i, len;
    len = strlen(str);
    char temp, org[len];
    strcpy(org, str);
    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
    if (strcmp(org, str) == 0) {
        printf("YES\n");
    }
    else {
        printf("NO\n");
    }
    return 0;
}