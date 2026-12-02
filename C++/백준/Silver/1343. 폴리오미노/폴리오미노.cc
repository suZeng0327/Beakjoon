#include <stdio.h>
#include <string.h>

int main()
{
    char s[55];
    scanf("%s", s);
    int len = strlen(s);
    int i = 0;
    while (i < len)
    {
        if (s[i] == '.')
        {
            i++; 
        }
        else if (strncmp(s + i, "XXXX", 4) == 0)
        {
            strncpy(s + i, "AAAA", 4); 
            i += 4;
        }
        else if (strncmp(s + i, "XX", 2) == 0)
        {
            strncpy(s + i, "BB", 2); 
            i += 2;
        }
        else
        {
            printf("-1\n");
            return 0;
        }
    }
    printf("%s\n", s);
    return 0;
}