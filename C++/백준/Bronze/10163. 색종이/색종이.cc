#include <stdio.h>



int main()
{
    int board[1005][1005]; 
    int n;
    scanf("%d", &n);


    for (int k = 0; k < n; k++)
    {
        int x, y, w, h;
        scanf("%d %d %d %d", &x, &y, &w, &h);

        for (int i = x; i < x + w; i++)
        {
            for (int j = y; j < y + h; j++)
            {
                board[i][j] = k + 1;
            }
        }
    }

    
    int cnt[105] = {0}; 
    for (int i = 0; i <= 1000; i++)
    {
        for (int j = 0; j <= 1000; j++)
        {
            if (board[i][j] > 0)
            {
                cnt[board[i][j] - 1]++;
            }
        }
    }

    for (int k = 0; k < n; k++)
    {
        printf("%d\n", cnt[k]);
    }

    return 0;
}