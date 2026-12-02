#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int arr[105] = {0}; 

    for (int t = 0; t < m; t++)
    {
        int i, j, k;
        scanf("%d %d %d", &i, &j, &k);

       
        for (int idx = i - 1; idx <= j - 1; idx++)
        {
            arr[idx] = k;
        }
    }

    for (int idx = 0; idx < n; idx++)
    {
        printf("%d ", arr[idx]);
    }

    return 0;
}