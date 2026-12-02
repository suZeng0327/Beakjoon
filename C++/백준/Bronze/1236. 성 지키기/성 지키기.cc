#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    char arr[55][55];
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        scanf("%s", arr[i]);
    }

    int row_cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if (count(arr[i], arr[i] + m, 'X') == 0)
        {
            row_cnt++;
        }
    }

    int col_cnt = 0;
    for (int j = 0; j < m; j++)
    {
        int flag = 0;
        for (int i = 0; i < n; i++)
        {
            if (arr[i][j] == 'X')
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            col_cnt++;
        }
    }

    printf("%d\n", max(row_cnt, col_cnt));
    return 0;
}