// STORING MULTIPLE STRINGS IN A CHARACTER ARRAY USING A POINTER
#include <stdio.h>
int main() {
    char *days[7] = {
        "Sunday", //0 INDEX
        "Monday", //1 INDEX
        "Tuesday", //2 INDEX
        "Wednesday", //3 INDEX
        "Thursday", //4 INDEX
        "Friday", //5 INDEX
        "Saturday" //6 INDEX
    };
    printf("%s", days[4]);
    return 0;
}