#include <stdio.h>
#include <algorithm>
using namespace std;

int main() {
    // 하얀칸 0 검정칸 1
    int board[8][8] = {{0, 1, 0, 1, 0, 1, 0, 1},
                       {1, 0, 1, 0, 1, 0, 1, 0},
                       {0, 1, 0, 1, 0, 1, 0, 1},
                       {1, 0, 1, 0, 1, 0, 1, 0},
                       {0, 1, 0, 1, 0, 1, 0, 1},
                       {1, 0, 1, 0, 1, 0, 1, 0},
                       {0, 1, 0, 1, 0, 1, 0, 1},
                       {1, 0, 1, 0, 1, 0, 1, 0}};

    char arr[8][8];
    for (int i = 0; i < 8; i++)
    {
        scanf("%s", arr[i]);
    }

    int cnt = 0;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            if(board[i][j] == 0 && arr[i][j] == 'F')
            {
                cnt++;
            }
        }
    }

    printf("%d", cnt);
}