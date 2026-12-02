#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;
int main()
{
    while(1)
    {
        char str[10];
        scanf("%s", str);
        if(strcmp(str, "0") == 0)
        {
            break;
        }
        char rev[10];
        strcpy(rev, str);
        int len = strlen(rev);
        reverse(rev, rev + len);

        if(strcmp(str, rev) == 0)
        {
            printf("yes\n");
        }
        else
        {
            printf("no\n");
        }
    }
}