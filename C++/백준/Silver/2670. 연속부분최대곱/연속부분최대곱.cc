#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int main()
{
    double arr[10005];
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        scanf("%lf", &arr[i]);
    }

    double cur = arr[0];
    double ans = arr[0];

    for (int i = 1; i < n; i++)
    {
        cur = max(arr[i], cur * arr[i]);
        ans = max(ans, cur);
    }

    printf("%.3lf\n", ans);
}