#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
using namespace std;
int main()
{
    int x, y, w, h;
    scanf("%d %d %d %d", &x, &y, &w, &h);
    int x_w, y_h, x_0, y_0;
    x_w = abs(x - w);
    y_h = abs(y - h);
    x_0 = abs(x - 0);
    y_0 = abs(y - 0);

    int minn = min({x_w, y_h, x_0, y_0});

    printf("%d", minn);
}