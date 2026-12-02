#include <stdio.h>
#include <algorithm>
#include <string.h>
#include <limits.h>
using namespace std;

int main()
{
    int num;
    scanf("%d", &num);

    int cnt = 0;
    while(num >=10)
    {
        int gop = 1;
        while(num > 0)
        {
            gop *= num % 10;
            num /= 10;
        }
        num = gop;
        cnt++;
    }

    printf("%d", cnt);
}