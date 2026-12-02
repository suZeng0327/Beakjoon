#include <stdio.h>
#include <string.h>

struct info
{
    long long c;
    char name[21];
};

int main()
{
    int n;
    scanf("%d", &n);
    while (n--)
    {
        int p;
        scanf("%d", &p);

        info arr[100];
        long long max_c = -1;
        int max = 0;

        for (int i = 0; i < p; i++)
        {
            scanf("%lld %s", &arr[i].c, arr[i].name);
            if (arr[i].c > max_c)
            {
                max_c = arr[i].c;
                max = i;
            }
        }

        printf("%s\n", arr[max].name);
    }
    return 0;
}