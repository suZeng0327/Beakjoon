#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;
int main()
{
    char a[55], b[55];
    scanf("%s %s", a, b);

    int lena = strlen(a);
    int lenb = strlen(b);

    int ans = 100;


    for (int i = 0; i <= lenb - lena; i++)
    {
        int diff = 0;
        for (int j = 0; j < lena; j++)
        {
            if (a[j] != b[i + j])
            {
                diff++;
            }
        }

        if (diff < ans)
        {
            ans = diff;
        }
    }

    printf("%d\n", ans);
    return 0;
}