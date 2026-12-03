#include <stdio.h>
#include <string.h>

char board[105][105];

int main()
{
    char s[105];
    scanf("%s", s);

    int len = (int)strlen(s);

    int r = 1, c = len;
    for (int i = 1; i <= len; i++)
    {
        for (int j = 1; j <= len; j++) 
        {
            if (i <= j && i * j == len)
            {
                r = i;
                c = j;
            }
        }
    }


    int idx = 0;
    for (int j = 0; j < c; j++)
    {
        for (int i = 0; i < r; i++)
        {
            board[i][j] = s[idx++];
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%c", board[i][j]);
        }
    }
}