#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;
int main()
{
    int a[3];
    scanf("%d %d %d", &a[0], &a[1], &a[2]);

    sort(a, a + 3);
    if(a[2] < a[0] + a[1])
    {
        printf("%d", a[0] + a[1] + a[2]);
    }
    else
    {
        while(a[2] >= a[0] + a[1])
        {
            a[2]--;
        }
        printf("%d", a[0] + a[1] + a[2]);
    }
}