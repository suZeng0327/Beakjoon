#include <stdio.h>
#include <algorithm>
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

    int up = 1; 
    int down = 1;
    int ans = 1; 

    for (int i = 1; i < n; i++) 
    {
        
        if (arr[i] >= arr[i - 1])
        {
            up++;
        }
        else
        {
            up = 1; 
        }

        
        if (arr[i] <= arr[i - 1])
        {
            down++;
        }
        else
        {
            down = 1; 
        }

        ans = max({ans, up, down});
    }

    printf("%d\n", ans);
    return 0;
}