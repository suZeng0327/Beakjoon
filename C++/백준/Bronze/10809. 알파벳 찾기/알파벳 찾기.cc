#include <stdio.h>
#include <string.h>

int main()
{
    char s[101];
    scanf("%s", s);
    char al[27] = "abcdefghijklmnopqrstuvwxyz";
    int cnt[26] = {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1};
    int isgood[26] = {0};
    int len = strlen(s);
    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j < 26; j++)
        {
            if (s[i] == al[j])
            {
                if(isgood[j] == 1)
                {
                    continue;
                }
                cnt[j] = i;
                isgood[j] = 1;
                break;
            }
        }
    }

    for (int i = 0; i < 26; i++)
    {
        printf("%d ", cnt[i]);
    }
}