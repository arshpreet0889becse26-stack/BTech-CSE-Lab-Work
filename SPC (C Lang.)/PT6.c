//QUESTION 1
/*#include <stdio.h>
int main() {
    int status, result;
    scanf("%d" , &status);
    const int SIZE_OF_INT = 4;
    status = status | (1 << 2); //will set our bit2 to 1......mask of 2 which is 4
    status = status & ~(1 << 4); //will clear our bit4 to 0.....mask of 4 which is 16
    status = status & ~(1 << 1); //will clear our bit1 to 0
    result = status + SIZE_OF_INT * 3 - status / 2;
    result++;
    printf("%d\n" , result);
    return 0;
}*/
//QUESTION 2
/*#include <stdio.h>
int main() {
    int n;
    scanf("%d" , &n);
    n = n & 15;
    n = n << 2;
    n = n ^ 21;
    printf("%d\n" , n);
    return 0;
}*/
//QUESTION 3
/*#include <stdio.h>
int main() {
    int packets, units, errors, time, score, rem;
    scanf("%d %d %d %d" , &packets, &units, &errors, &time);
    score = packets / units;
    score = score * 10;
    rem = errors % units;
    score = score + rem;
    score = score - time / 5;
    printf("%d\n" , score);
    return 0;
}*/
//QUESTION 4
/*#include <stdio.h>
int main() {
    int packets, errors, latency, score, critical;
    scanf("%d %d %d" , &packets, &errors, &latency);
    score = packets / 5 * 2 + errors % 4 - latency / 3;
    if (critical = score > 20 && errors != 0 || latency >= 100) {
        score += critical * 25;
    }
    score = score / 2 + packets % 3;
    printf("%d\n" , score);
    return 0;
}*/
