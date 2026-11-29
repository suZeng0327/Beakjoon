#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    char al[27] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    char a[1000001];
    int cnt[26] = {0};

    scanf("%s", a);
    int len = strlen(a);


    for (int i = 0; i < len; i++)
    {
        if (a[i] >= 'a' && a[i] <= 'z')
            a[i] -= 32;
    }

    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (a[i] == al[j])
            {
                cnt[j]++;
                break; 
            }
        }
    }
    int maxval = *max_element(cnt, cnt + 26);
    int maxindex = max_element(cnt, cnt + 26) - cnt;

    if (count(cnt, cnt + 26, maxval) > 1)
        printf("?\n");
    else
        printf("%c\n", al[maxindex]);

    return 0;
}