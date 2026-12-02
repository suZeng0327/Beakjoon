#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);
    int limit = n - 1;
    for (int i = -limit; i <= limit; i++)
    {
        for (int j = -limit; j <= abs(i); j++)
        {
            if (abs(i) >= abs(j))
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