#include <stdio.h>
#include <string.h>

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char arr[55];
        scanf("%s", arr);
        int len = strlen(arr);

        int cnt = 0; 
        for (int i = 0; i < len; i++)
        {
            if (arr[i] == '(')
            {
                cnt++;
            }
            else
            {
                cnt--;
            }
            
            if (cnt < 0)
            {
                break;
            }
        }

        if (cnt == 0)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    return 0;
}