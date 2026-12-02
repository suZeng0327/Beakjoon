#include <stdio.h>
#include <string.h>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    scanf("%d", &t);

    while (t--)
    {
        char arr[25]; 
        while (1)
        {
            scanf("%s", arr);
            reverse(arr, arr + strlen(arr)); 
            printf("%s", arr);

            char c;
            //없거나 저기 엔터 
            if (scanf("%c", &c) == EOF || c == '\n')
            {
                printf("\n"); 
                break;
            }
            printf(" "); 
        }
    }

    return 0;
}