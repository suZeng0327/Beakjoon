#include <stdio.h>
#include <string.h>

int main()
{
    char a[20][51];
    char al[10][3] = {"A+", "A0", "B+", "B0", "C+", "C0", "D+", "D0", "F", "p"};
    double g[9] = {4.5, 4.0, 3.5, 3.0, 2.5, 2.0, 1.5, 1.0, 0.0};
    double user_sum = 0, gop_sum = 0;

    char user_al[20][3];
    double user_g[20] = {0};

    for (int i = 0; i < 20; i++)
    {
        scanf("%s %lf %s", a[i], &user_g[i], user_al[i]);
    }

    for (int i = 0; i < 20; i++)
    {
        if(strcmp(user_al[i], "P") == 0)
        {
            continue;
        }
        for (int j = 0; j < 9; j++)
        {
            if (strcmp(user_al[i], al[j]) == 0)
            {
                gop_sum += user_g[i] * g[j];
            }
        }
        user_sum += user_g[i];
    }

    printf("%lf\n", gop_sum / user_sum);
}