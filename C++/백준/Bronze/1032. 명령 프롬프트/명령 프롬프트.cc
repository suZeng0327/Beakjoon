#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d", &n);

    char str[55][55];
    for (int i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
    }

    int len = strlen(str[0]);

    for (int j = 0; j < len; j++)
    {
        for (int i = 1; i < n; i++)
        {
            if (str[0][j] != str[i][j])
            {
                str[0][j] = '?';
                break;
            }
        }
    }
    printf("%s\n", str[0]);
    return 0;
}