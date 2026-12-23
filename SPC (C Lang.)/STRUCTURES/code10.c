
#include <stdio.h>

struct structure {
    int date;
    int month;
    int year;
};

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int days;
        struct structure s;

        scanf("%d %d %d", &s.date, &s.month, &s.year);

        if (s.month == 2) {
            if (s.year % 400 == 0 || (s.year % 4 == 0 && s.year % 100 != 0)) {
                days = 29;
            }
            else {
                days = 28;
            }
        }
        else if (s.month == 4 || s.month == 6 || s.month == 9 || s.month == 11) {
            days = 30;
        }
        else {
            days = 31;
        }

        s.date++;

        if (s.date > days) {
            s.date = 1;
            s.month++;
        }

        if (s.month > 12) {
            s.month = 1;
            s.year++;
        }

        printf("%02d-%02d-%04d\n", s.date, s.month, s.year);
    }

    return 0;
}
