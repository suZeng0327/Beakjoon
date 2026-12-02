#include <stdio.h>
#include <string.h>

int main()
{
    char str[105];
    scanf("%s", str);

    int len = strlen(str);
    int i = 0;
    int cnt = 0;

    while (i < len)
    {
       
        if (strncmp(str + i, "dz=", 3) == 0)
        {
            i += 3;
        }
       
        else if (strncmp(str + i, "c=", 2) == 0 ||
                 strncmp(str + i, "c-", 2) == 0 ||
                 strncmp(str + i, "d-", 2) == 0 ||
                 strncmp(str + i, "lj", 2) == 0 ||
                 strncmp(str + i, "nj", 2) == 0 ||
                 strncmp(str + i, "s=", 2) == 0 ||
                 strncmp(str + i, "z=", 2) == 0)
        {
            i += 2;
        }
       
        else
        {
            i += 1;
        }

        cnt++; 
    }

    printf("%d\n", cnt);
    return 0;
}