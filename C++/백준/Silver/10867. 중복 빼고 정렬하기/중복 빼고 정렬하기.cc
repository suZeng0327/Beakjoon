#include <stdio.h>
#include <algorithm>
using namespace std;

int main() 
{
    int n;
    scanf("%d", &n);
    int a[100005];
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }
    sort(a, a + n);
    for (int i = 0; i < n; i++) 
    {
        if (i == 0 || a[i] != a[i - 1]) 
        {
            printf("%d ", a[i]);
        }
    }
    return 0;
}
