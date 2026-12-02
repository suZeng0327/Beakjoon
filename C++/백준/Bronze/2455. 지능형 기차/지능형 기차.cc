#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
using namespace std;
int main()
{
    int in[4];
    int out[4];
    for (int i = 0; i < 4; i++)
    {
        scanf("%d %d", &out[i], &in[i]);
    }
    int currnt = 0;
    int max = -1;
    for (int i = 0; i < 4; i++)
    {
        currnt = currnt + in[i] - out[i];

        if(currnt > max)
        {
            max = currnt;
        }
    }

    printf("%d", max);
}