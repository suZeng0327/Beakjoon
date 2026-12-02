#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);

    int arr[100];
    for (int i = 0; i < n; i++)
    {
        arr[i] = i + 1;
    }

    for (int t = 0; t < m; t++)
    {
        int i, j, k;
        scanf("%d %d %d", &i, &j, &k);
        rotate(arr + i - 1, arr + k - 1, arr + j);
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
