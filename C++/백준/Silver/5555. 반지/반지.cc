#include <stdio.h>
#include <string.h>
int main()
{
    char target[15];
    int n;
    scanf("%s", target);
    scanf("%d", &n);

    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        char str[15];
        char chk[30];
        scanf("%s", str);

        strcpy(chk, str);
        strcat(chk, str);

        if (strstr(chk, target) != NULL)
        {
            ans++;
        }
    }
    printf("%d\n", ans);
}