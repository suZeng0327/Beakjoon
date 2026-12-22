#include <stdio.h>
#include <algorithm>
using namespace std;
int h[1005];
int main() 
{
    int n, l;
    scanf("%d %d", &n, &l);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &h[i]);
    }
    sort(h, h + n);
    for (int i = 0; i < n; i++) 
    {
        if (h[i] <= l) 
        {
            l++;
        } 
        else 
        {
            break;
        }
    }
    printf("%d", l);
    return 0;
}