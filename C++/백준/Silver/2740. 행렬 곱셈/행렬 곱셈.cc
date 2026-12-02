#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int a[101][101];
    int b[101][101];

    int n, m, k;
    scanf("%d %d", &n, &m);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    scanf("%d %d", &m, &k);

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < k; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }
    int arr[101][101] = {0};

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < k; j++)
        {
            for (int h = 0; h < m; h++)
            {
                arr[i][j] += a[i][h] * b[h][j];
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < k; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}