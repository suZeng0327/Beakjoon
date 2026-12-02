#include <algorithm>
#include <stdio.h>
using namespace std;
int main()
{
    int chul[30];
    int chk[30] = {0};
    int arr[28];
    for (int i = 0; i < 30; i++)
    {
        chul[i] = i + 1;
    }

    for (int i = 0; i < 28; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 28; i++)
    {
        for (int j = 0; j < 30; j++)
        {
            if(chul[j] == arr[i])
            {
                chk[j] = 1;
            }
        }
    }
    int a, b;
    int first = 0;
    for (int i = 0; i < 30; i++)
    {
        if(first == 0&&chk[i] == 0)
        {
            a = i + 1;
            first++;
        }
        else if (chk[i] == 0)
        {
            b = i + 1;
        }
    }

    int big = a > b ? a : b;
    int small = a > b ? b : a;

    printf("%d\n%d", small, big);
}