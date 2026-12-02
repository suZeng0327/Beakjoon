#include <stdio.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        int h, w, n;
        scanf("%d %d %d", &h, &w, &n);
        int board[105][105] = {0};

    
        for (int i = 0; i < h; i++)
        {
            for (int j = 0; j < w; j++)
            {
                board[i][j] = (i + 1) * 100 + (j + 1);
            }
        }

        
        int cnt = 0;
        for (int j = 0; j < w; j++)
        {
            for (int i = 0; i < h; i++)
            {
                cnt++;
                if (cnt == n)
                {
                    printf("%d\n", board[i][j]);
                }
            }
        }
    }

    return 0;
}