#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d", &n);

    char board[101][101];

    for (int i = 0; i < n; i++)
    {
        scanf("%s", board[i]);
    }

    int galo = 0, selo = 0;
    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (board[i][j] == '.')
            {
                cnt++;
                if (cnt == 2)
                {
                    galo++;
                }
            }
            else
            {
                cnt = 0;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (board[j][i] == '.')
            {
                cnt++;
                if (cnt == 2)
                {
                    selo++;
                }
            }
            else
            {
                cnt = 0;
            }
        }
    }

    printf("%d %d", galo, selo);
}