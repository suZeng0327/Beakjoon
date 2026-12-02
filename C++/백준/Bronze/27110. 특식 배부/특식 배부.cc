#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int main()
{
    int n;
    int a, b, c;
    scanf("%d", &n);
    scanf("%d %d %d", &a, &b, &c);

    int a_ = n - a;
    int b_ = n - b;
    int c_ = n - c;

    int resulta, resultb, resultc;

    if (a_ >= 0)
    {
        resulta = a;
    }
    else
    {
        resulta = n;
    }

    if (b_ >= 0)
    {
        resultb = b;
    }
    else
    {
        resultb = n;
    }
    if (c_ >= 0)
    {
        resultc = c;
    }
    else
    {
        resultc = n;
    }

    printf("%d", resulta + resultb + resultc);
}