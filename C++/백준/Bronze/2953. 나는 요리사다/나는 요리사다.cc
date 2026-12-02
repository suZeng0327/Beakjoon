#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <stdlib.h>
using namespace std;
int main()
{
    int arr[5][4];
    int sum[5] = {0};
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            scanf("%d", &arr[i][j]);
            sum[i] += arr[i][j];
        }
    }

    int max = *max_element(sum, sum + 5);
    int max_idx = max_element(sum, sum + 5) - sum + 1;

    printf("%d %d", max_idx, max);
}