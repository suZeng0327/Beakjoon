#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);
    char arr[1005][55];

    for (int i = 0; i < n; i++)
    {
        scanf("%s", arr[i]);
    }
    char temp[55];
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(arr[i], arr[j]) > 0)
            {
                strcpy(temp, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], temp);
            }
        }
    }

    int cnt[1005] = {0};
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (strcmp(arr[i], arr[j]) == 0)
            {
                cnt[i]++;
            }
        }
    }


    int max_idx = max_element(cnt, cnt + n) - cnt;
    printf("%s\n", arr[max_idx]);

    return 0;
}