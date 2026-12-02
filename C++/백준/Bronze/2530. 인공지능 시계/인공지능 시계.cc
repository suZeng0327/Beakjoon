#include <stdio.h>

int main()
{
    int a, b ,c, d;
    scanf("%d %d %d", &a, &b, &c);
    scanf("%d", &d);
    int tot_s = a * 3600 + b * 60 + c + d;
    int end_h, end_m, end_s;

    end_h = (tot_s / 3600) % 24;
    end_m = (tot_s / 60) % 60;
    end_s = (tot_s % 3600) % 60;

    printf("%d %d %d", end_h, end_m, end_s);
}