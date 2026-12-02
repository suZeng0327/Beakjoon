#include <stdio.h>
#include <string.h>

int main()
{
    char a[10][7] = {"black", "brown", "red",
                     "orange", "yellow", "green", "blue",
                     "violet", "grey", "white"};
    int v[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int g[10] = {1, 10, 100, 1000, 10000, 100000, 1000000, 10000000, 100000000, 1000000000};

    char input_1[7];
    char input_2[7];
    char input_gop[7];

    scanf("%s", input_1);
    scanf("%s", input_2);
    scanf("%s", input_gop);
    long long result = 0;
    for (int i = 0; i < 10; i++)
    {
        if(strcmp(input_1, a[i]) == 0)
        {
            result += v[i] * 10;
        }   
    }
    for (int i = 0; i < 10; i++)
    {
        if(strcmp(input_2, a[i]) == 0)
        {
            result += v[i];
        }   
    }
    for (int i = 0; i < 10; i++)
    {
        if(strcmp(input_gop, a[i]) == 0)
        {
            result = result * g[i];
        }   
    }

    printf("%lld", result);
    return 0;
}