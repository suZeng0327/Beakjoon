#include <stdio.h>
#include <string.h>

int main()
{
    char al[27] = "abcdefghijklmnopqrstuvwxyz";
    int n;
    scanf("%d", &n);

    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        char str[101];
        int chk[26] = {0}; 
        int ok = 1;     

        scanf("%s", str);
        int len = strlen(str);

        for (int j = 0; j < len; j++)
        {
            if(j == 0 || str[j] != str[j-1])
            {
                for (int k = 0; k < 26; k++)
                {
                    if(str[j] == al[k])
                    {
                        if(chk[k] == 1)
                            ok = 0;
                        else
                            chk[k] = 1;
                        break;
                    }
                }
            }
            if (ok == 0)
                break;
        }
        if (ok == 1)
            ans++;
    }

    printf("%d\n", ans);
    return 0;
}