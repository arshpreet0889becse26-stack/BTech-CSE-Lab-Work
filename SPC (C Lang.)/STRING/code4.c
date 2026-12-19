// #include <stdio.h>
// int main() {
//     char name[25];
//     printf("Enter your name: ");
//     scanf(" %s", name);
//     printf("Hello %s\n", name);
//     return 0;
// }
// #include <stdio.h>
// int main() {
//     char name[25];
//     printf("Enter your name: ");
//     scanf("%[^\n]", name);
//     printf("Hello %s\n", name);
//     return 0;
// }
#include <stdio.h>
#include <string.h>
int main() {
    char name[25];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    printf("Hello %s\n", name);
    return 0;
}