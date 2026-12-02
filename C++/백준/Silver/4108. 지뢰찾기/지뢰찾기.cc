#include <stdio.h>

char board[105][105];
int dr[8] = {-1, 1, 0, 0, -1, -1, 1, 1};
int dc[8] = {0, 0, -1, 1, -1, 1, -1, 1};
int main()
{
    while (1)
    {
        int r, c;
        scanf("%d %d", &r, &c);
        if (r == 0 && c == 0)
        {
            break;
        }

        for (int i = 0; i < r; i++)
        {
            scanf("%s", board[i]);
        }

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                if (board[i][j] == '*')
                {
                    printf("*");
                }
                else
                {
                    int cnt = 0;
                    for (int d = 0; d < 8; d++)
                    {
                        int nr = i + dr[d];
                        int nc = j + dc[d];

                        if (nr < 0 || nr >= r || nc < 0 || nc >= c)
                        {
                            continue;
                        }

                        if (board[nr][nc] == '*')
                        {
                            cnt++;
                        }
                    }
                    printf("%d", cnt);
                }
            }
            printf("\n");
        }
    }
}