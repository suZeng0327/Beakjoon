#include <numeric>
#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    scanf("%d", &n);
    int arr[1000];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int max = *max_element(arr, arr + n);
    double rearr[1000];
    for (int i = 0; i < n; i++)
    {
        rearr[i] = arr[i] / (double)max * 100.0;
    }

    double sum = accumulate(rearr, rearr + n, 0.0);

    printf("%lf", sum / (double)n);
}