#include <stdio.h>

int arr[305][305];

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    int t;
    scanf("%d", &t);

    while (t--)
    {
        int i, j, x, y;
        scanf("%d %d %d %d", &i, &j, &x, &y);

        int sum = 0;
        for (int r = i; r <= x; r++)
        {
            for (int c = j; c <= y; c++)
            {
                sum += arr[r][c];
            }
        }
        printf("%d\n", sum);
    }

    return 0;
}