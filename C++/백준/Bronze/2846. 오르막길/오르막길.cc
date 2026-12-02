#include <stdio.h>
#include <algorithm>
using namespace std;

int arr[1005];

int main()
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int start_h = arr[0];
    int max_diff = 0;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            max_diff = max(max_diff, arr[i] - start_h);
        }
        else
        {
            start_h = arr[i];
        }
    }

    printf("%d\n", max_diff);
    return 0;
}