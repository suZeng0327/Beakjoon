#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d", &a);
    scanf("%d", &b);
    int p6 = a * b;
    int p3 = (b % 10) * a;
    int p4 = ((b % 100) / 10) * a;
    int p5 = (b / 100) * a;
    printf("%d\n%d\n%d\n%d", p3, p4, p5, p6);
    return 0;
}
