#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    char str[101];
    char rev[101];

    scanf("%s", str);
    strcpy(rev, str);

    int len = strlen(rev);
    
    reverse(rev, rev + len);
    
    if(strcmp(str, rev) == 0)
    {
        printf("%d", 1);
    }
    else
    {
        printf("%d", 0);
    }
}