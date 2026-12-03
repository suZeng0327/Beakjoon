#include <stdio.h>

int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    int arr[25];

    for (int i = 0; i < n; i++)
    {
        scanf("%d,", &arr[i]);
    }

    for (int i = 0; i < k; i++)
    {
        for (int j = 1; j < n - i; j++) 
        {
            arr[j - 1] = arr[j] - arr[j - 1];
        }
    }

    for (int i = 0; i < n - k; i++)
    {
        if (i == n - k - 1)
        {
            printf("%d", arr[i]);
        }
        else
        {
            printf("%d,", arr[i]);
        }
    }

    return 0;
}