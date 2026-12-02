#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8};
    int rev[8] = {8, 7, 6, 5, 4, 3, 2, 1};

    int input_arr[8];
    for (int i = 0; i < 8; i++)
    {
        scanf("%d", &input_arr[i]);
    }

    if (equal(input_arr, input_arr + 8, arr)) printf("ascending\n");
    else if (equal(input_arr, input_arr + 8, rev)) printf("descending\n");
    else printf("mixed\n");

    return 0;
}