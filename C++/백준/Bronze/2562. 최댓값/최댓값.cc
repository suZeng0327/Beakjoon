#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <stdlib.h>
using namespace std;
int main()
{
    int arr[9];
    for (int i = 0; i < 9; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = -1;
    int result_num = 0;

    for (int i = 0; i < 9; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
            result_num = i + 1;
        }
    }

    printf("%d\n%d", max, result_num);
}