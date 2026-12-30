#include <stdio.h>
struct Book{
    char title[100];
    char author[50];
    float price;
};
int main() {
    struct Book b[3];
    int i, e = 0, l = 0;
    float exp, low;
    for (i = 0; i < 3; i++) {
        scanf(" %[^\n]", b[i].title);
        scanf(" %[^\n]", b[i].author);
        scanf("%f", &b[i].price);
    }
        exp = low = b[0].price;
    for (i = 0; i < 3; i++) {
        if (b[i].price > exp) {
            e = i;
            exp = b[i].price;
        }
        if (b[i].price < low) {
            l = i;
            low = b[i].price;
        }
    }
    printf("Most Expensive Book\n");
    printf("Title: %s\n", b[e].title);
    printf("Author: %s\n", b[e].author);
    printf("Price: %.2f\n", b[e].price);

    printf("Lowest Priced Book\n");
    printf("Title: %s\n", b[l].title);
    printf("Author: %s\n", b[l].author);
    printf("Price: %.2f\n", b[l].price);

    return 0;
}