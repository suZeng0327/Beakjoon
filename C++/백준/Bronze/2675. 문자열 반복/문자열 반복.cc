#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int r;
        char str[25];
        scanf("%d %s", &r, str);
        int len = strlen(str);

        for (int i = 0; i < len; i++)
        {
            for (int j = 0; j < r; j++)
            {
                printf("%c", str[i]);
            }
        }
        printf("\n");
    }
    
}