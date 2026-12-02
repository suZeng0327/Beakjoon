#include <stdio.h>
#include <stdlib.h> 

int main()
{
    int sum = 0;
    int best = 0;

    for (int i = 0; i < 10; i++)
    {
        int x;
        scanf("%d", &x);
        sum += x; 

        if (abs(100 - sum) <= abs(100 - best))
        {
            best = sum;
        }
    }

    printf("%d\n", best);
    return 0;
}