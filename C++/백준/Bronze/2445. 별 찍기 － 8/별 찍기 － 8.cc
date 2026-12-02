#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);
    int limit = n;
    for (int i = -(limit - 1); i <= limit - 1; i++)
    {
        for (int j = -limit; j <= limit; j++)
        {
            if (j == 0)
                continue;

            if (abs(i) < abs(j))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}