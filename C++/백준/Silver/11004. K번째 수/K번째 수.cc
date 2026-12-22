#include <stdio.h>
#include <algorithm>
using namespace std;
int a[5000005];
int main() 
{
    int n, k;
    scanf("%d %d", &n, &k);

    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &a[i]);
    }

    sort(a, a + n);
    printf("%d\n", a[k - 1]);
    return 0;
}
