#include <stdio.h>
#include <string.h>
#include <algorithm>
#include <math.h>
using namespace std;

int main()
{
    int arr[10];
    int mod[10];
    int cnt = 0;

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
        mod[i] = arr[i] % 42;

        int same = 0; 
        for (int j = 0; j < i; j++) 
        {
            if (mod[i] == mod[j])
            {
                same = 1; 
                break;
            }
        }

        
        if (same == 0)
        {
            cnt++;
        }
    }

    printf("%d\n", cnt);
    return 0;
}