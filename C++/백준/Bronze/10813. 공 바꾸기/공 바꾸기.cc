#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
    int n, m;
    int arr[100];
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        arr[i] = i + 1;
    }

    for (int i = 0; i < m; i++)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        swap(arr[a - 1], arr[b - 1]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}