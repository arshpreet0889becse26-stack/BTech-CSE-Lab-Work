#include <stdio.h>
#include <string.h>

struct flight
{
    char no[50];
    char departure[50];
    int duration;
    int price;
};

int main()
{
    int T;
    scanf("%d", &T);

    while (T--)
    {
        int N, i, j;
        scanf("%d", &N);

        struct flight f[N], temp;

        for (i = 0; i < N; i++)
        {
            scanf("%s %s %d %d",
                  f[i].no,
                  f[i].departure,
                  &f[i].duration,
                  &f[i].price);
        }

        for (i = 0; i < N - 1; i++)
        {
            for (j = 0; j < N - i - 1; j++)
            {

                int swap = 0;

                if (f[j].price > f[j + 1].price)
                {
                    swap = 1;
                }

                else if (f[j].price == f[j + 1].price &&
                         f[j].duration > f[j + 1].duration)
                {
                    swap = 1;
                }

                else if (f[j].price == f[j + 1].price &&
                         f[j].duration == f[j + 1].duration &&
                         strcmp(f[j].departure, f[j + 1].departure) > 0)
                {
                    swap = 1;
                }

                if (swap)
                {
                    temp = f[j];
                    f[j] = f[j + 1];
                    f[j + 1] = temp;
                }
            }
        }

        for (i = 0; i < 3 && i < N; i++)
        {
            if (i > 0)
            {
                printf(" ");
            }
            printf("%s", f[i].no);
        }

        printf("\n");
    }

    return 0;
}
