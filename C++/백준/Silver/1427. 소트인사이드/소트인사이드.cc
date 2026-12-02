#include <stdio.h>
#include <algorithm>
#include <string.h>
using namespace std;

int main()
{
    char str[15];
    scanf("%s", str);
    int len = strlen(str);
    sort(str, str + len);
    reverse(str, str + len);
    printf("%s", str);
}