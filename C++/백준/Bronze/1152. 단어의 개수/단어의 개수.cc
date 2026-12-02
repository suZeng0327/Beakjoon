#include <stdio.h>

int main()
{
    char arr[1000005];
    int cnt = 0;

   
    while (scanf("%s", arr) != EOF)
    {
        cnt++;
    }

    printf("%d\n", cnt);
    return 0;
}