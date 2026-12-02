#include <algorithm>
#include <stdio.h>
#include <string.h>
using namespace std;
int main()
{
    int board[100][100] = {0};

    for (int k = 0; k < 4; k++)
    {
        int lx, ly, rx, ry;
        scanf("%d %d %d %d", &lx, &ly, &rx, &ry);

        for (int i = lx; i < rx; i++)
        {
            for (int j = ly; j < ry; j++)
            {
                board[i][j] = 1;
            }
        }
    }

    int area = 0;

    for (int i = 0; i < 100; i++)
    {
        for (int j = 0; j < 100; j++)
        {
            if(board[i][j] == 1)
            {
                area++;
            }
        }
    }

    printf("%d", area);
}