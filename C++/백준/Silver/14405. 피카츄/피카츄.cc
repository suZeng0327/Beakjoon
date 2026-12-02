#include <stdio.h>
#include <string.h>

int main()
{
    char s[5005];
    scanf("%s", s);

    int len = strlen(s);
    int i = 0;
    int ok = 1; 

    while (i < len)
    {
        if (strncmp(s + i, "pi", 2) == 0)
        {
            i += 2;
        }
        else if (strncmp(s + i, "ka", 2) == 0)
        {
            i += 2;
        }
        else if (strncmp(s + i, "chu", 3) == 0)
        {
            i += 3;
        }
        else
        {
            ok = 0; 
            break;
        }
    }

    if (ok == 1) printf("YES\n");
    else printf("NO\n");

    return 0;
}