#include <stdio.h>
#include <algorithm>
#include <string.h>
#include <limits.h>
using namespace std;

int main()
{
    int arr[100005];
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int cnt = 0;
    int max = LLONG_MIN;

    for (int i = n - 1; i >= 0; i--)
    {
        int curr = arr[i];
        if(max < curr)
        {
            cnt++;
            max = curr;
        }
    }
    printf("%d", cnt);
}