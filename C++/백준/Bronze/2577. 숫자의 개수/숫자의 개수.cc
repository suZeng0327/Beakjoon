#include <algorithm>
#include <stdio.h>
#include <string.h>
using namespace std;
int main()
{
    char num[11] = "0123456789";
    char strnum[11];
    int a, b, c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    int gop = a * b * c;
    sprintf(strnum, "%d", gop);
    int len = strlen(strnum);
    int cnt[10] = {0};

    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            if(num[j] == strnum[i])
            {
                cnt[j]++;
            }
        }
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", cnt[i]);
    }
}