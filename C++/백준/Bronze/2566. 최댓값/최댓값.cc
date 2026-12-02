#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
    int arr[9][9];
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    int max = -1;
    int ri, rj;
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            if (max < arr[i][j])
            {
                max = arr[i][j];
                ri = i;
                rj = j;
            }
        }
    }

    printf("%d\n%d %d", max, ri + 1, rj + 1);
}