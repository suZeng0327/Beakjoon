#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    int result = 0;

    if(a == b && b == c && a == c) 
    {
        result = 10000 + a * 1000;
    }
    else if((a == b && a != c) || (a == c && a != b) || (b == c && b != a))
    {
        if(a==b)
            result = 1000 + a * 100;
        else if(a == c) result = 1000 + a * 100;
        else if(b == c) result = 1000 + b * 100;
    }
    else if(a !=b && b!=c && a!= c)
    {
        result = max({a, b, c}) * 100;
    }

    printf("%d", result);
}