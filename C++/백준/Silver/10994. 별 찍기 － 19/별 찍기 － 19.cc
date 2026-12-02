#include <stdio.h>
#include <stdlib.h>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);

    int limit = 2 * (n - 1);

    for (int i = -limit; i <= limit; i++)
    {
        for (int j = -limit; j <= limit; j++)
        {
            if (max(abs(i), abs(j)) % 2 == 0)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}