#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <stdlib.h>
using namespace std;
int main()
{
    int x1, x2, x3, y1, y2, y3;
    scanf("%d %d", &x1, &y1);
    scanf("%d %d", &x2, &y2);
    scanf("%d %d", &x3, &y3);

    int ax, ay;

    if (x1 != x2 && x2 == x3)
    {
        ax = x1;
    }
    else if (x2 != x3 && x1 == x3)
    {
        ax = x2;
    }
    else if (x3 != x1 && x1 == x2)
    {
        ax = x3;
    }

    if (y1 != y2 && y2 == y3)
    {
        ay = y1;
    }
    else if (y2 != y3 && y1 == y3)
    {
        ay = y2;
    }
    else if (y3 != y1 && y1 == y2)
    {
        ay = y3;
    }

    printf("%d %d", ax, ay);
}