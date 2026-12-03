#include <stdio.h>
#include <string.h>

char board[205][25];

int main()
{
    int k;
    char ps[205];

    scanf("%d", &k);
    scanf("%s", ps);

    int len = (int)strlen(ps);
    int r = len / k;
    int idx = 0;

    for (int i = 0; i < r; i++)
    {
        if (i % 2 == 0)
        {
            for (int j = 0; j < k; j++)
            {
                board[i][j] = ps[idx];
                idx++;
            }
        }
        else
        {
            for (int j = k - 1; j >= 0; j--)
            {
                board[i][j] = ps[idx];
                idx++;
            }
        }
    }

    for (int j = 0; j < k; j++)
    {
        for (int i = 0; i < r; i++)
        {
            printf("%c", board[i][j]);
        }
    }
}