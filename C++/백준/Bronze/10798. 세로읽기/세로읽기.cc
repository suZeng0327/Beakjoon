#include <stdio.h>
#include <string.h>

int main()
{
    char arr[5][51] = {0}; 

    for (int i = 0; i < 5; i++)
    {
        scanf("%s", arr[i]);
    }

    int max_len = -1;
    for (int i = 0; i < 5; i++)
    {
        int len = strlen(arr[i]);
        if (max_len < len)
        {
            max_len = len;
        }
    }

    for (int i = 0; i < max_len; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            if (arr[j][i] != '\0') 
            {
                printf("%c", arr[j][i]);
            }
        }
    }

    return 0;
}