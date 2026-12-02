#include <stdio.h>
#include <string.h>

int main()
{
    char str[105];
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++)
    {
        char c = str[i];

        if (c >= 'A' && c <= 'Z')
        {
            printf("%c", ((c - 'A' + 13) % 26) + 'A');
        }
        else if (c >= 'a' && c <= 'z')
        {
            printf("%c", ((c - 'a' + 13) % 26) + 'a');
        }
        else
        {
            printf("%c", c);
        }
    }

    return 0;
}