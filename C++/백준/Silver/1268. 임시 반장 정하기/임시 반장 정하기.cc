#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int arr[1005][5];
    int cnt[1005] = {0};

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    //i 번 학생과 j번 학생 이 같은지
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(i == j) continue;

            for (int k = 0; k < 5; k++)
            {
                if(arr[i][k] == arr[j][k])
                {
                    cnt[i]++;
                    break;
                }
            }
        }
    }
        int max_idx = max_element(cnt, cnt + n) - cnt;

    printf("%d", max_idx + 1);
}