#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <stdlib.h>
using namespace std;
int main()
{
    int go[3] = {1, 0, 0};

    int m;
    scanf("%d", &m);
    for (int i = 0; i < m; i++)
    {
        int x, y;
        scanf("%d %d", &x, &y);
        swap(go[x - 1], go[y - 1]);
    }

    for (int i = 0; i < 3; i++)
    {
        if (go[i] == 1)
        {
            printf("%d", i + 1);
        }
    }
}