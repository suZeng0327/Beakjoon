#include <stdio.h>

int main()
{
    int a, b, c, d, e;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    int result = 0;
    int frozen = (a < 0) ? 1 : 0; 

    while (a < b)
    {
        if (a < 0)
        {
            result += c;
            a++;
        }
        else if (a == 0 && frozen == 1) 
        {
            result += d;
            frozen = 0;
        }
        else 
        {
            result += e;
            a++;
        }
    }

    printf("%d\n", result);
    return 0;
}