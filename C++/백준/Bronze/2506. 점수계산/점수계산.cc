#include <stdio.h>
int main()
{
    int n;
    int arr[100];
    scanf("%d", &n);
    int cnt = 0, ans = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
            cnt = 0;
        else if (i == 0 && arr[i] == 1)
            cnt = 1;
        else if (arr[i] == 1 && arr[i - 1] == 1)
            cnt++;
        else
            cnt = 1;
        ans += cnt;
    }
    printf("%d", ans);
}