#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int main()
{
    char a[105];
    scanf("%s", a);

    char al[6] = "aeiou";

    int len = strlen(a);

    int cnt = 0;
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (al[j] == a[i])
            {
                cnt++;
            }
        }
    }

    printf("%d", cnt);
}