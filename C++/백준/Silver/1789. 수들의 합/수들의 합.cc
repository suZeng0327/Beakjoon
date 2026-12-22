#include <stdio.h>

int main() 
{
    long long s, sum = 0;
    long long i = 1;
    scanf("%lld", &s);
    while (1) 
    {
        sum += i;
        if (sum > s) 
        {
            printf("%lld", i - 1);
            break;
        }
        i++;
    }
}
