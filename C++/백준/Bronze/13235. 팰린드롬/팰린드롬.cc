#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;
struct Train
{
    int s; // 현재 최대 속력
    int v; // 1원당 속도 증가량
};

int main()
{
    char s[25];
    scanf("%s", s);
    char rev[25];
    strcpy(rev, s);
    int len = strlen(rev);
    reverse(rev, rev+len);
    if(strcmp(rev, s) == 0)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}