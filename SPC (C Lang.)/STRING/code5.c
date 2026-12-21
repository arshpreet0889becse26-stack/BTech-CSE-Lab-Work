// STORING MULTIPLE STRINGS IN A CHARACTER ARRAY USING A POINTER
#include <stdio.h>
int main() {
    char *days[7] = {
        "Sunday",
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday",
        "Saturday"
    };
    printf("%s", days[4]);
    return 0;
}