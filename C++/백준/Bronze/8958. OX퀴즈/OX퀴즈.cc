#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        char result[81];
        int score = 0;
        int bonus = 0;
        scanf("%s", result);
        int len = strlen(result);
        for (int i = 0; i < len; i++)
        {
            if (result[i] == 'O')
            {
                bonus++;
                score += bonus;
            }
            else if (result[i] == 'X')
            {
                bonus = 0;
            }
        }
        printf("%d\n", score);
    }
}