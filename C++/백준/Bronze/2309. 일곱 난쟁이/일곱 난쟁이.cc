#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int arr[9];
    int total = 0;

    for (int i = 0; i < 9; i++)
    {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    sort(arr, arr + 9);

    int fake1 = -1, fake2 = -1; 

    
    for (int i = 0; i < 9; i++)
    {
        for (int j = i + 1; j < 9; j++)
        {
            if (total - arr[i] - arr[j] == 100)
            {
                fake1 = i;
                fake2 = j;
                break;
            }
        }
    }

    for (int i = 0; i < 9; i++)
    {
        if (i != fake1 && i != fake2)
        {
            printf("%d\n", arr[i]);
        }
    }

    return 0;
}