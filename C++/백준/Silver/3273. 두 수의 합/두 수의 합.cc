#include <stdio.h>
#include <algorithm> 
using namespace std;
int main() 
{
    int arr[1000001];
    int n, x;
    
   
    scanf("%d", &n);
    for (int i = 0; i < n; i++) 
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &x);
    sort(arr, arr + n);
    int left = 0;
    int right = n - 1;
    int count = 0;
    
    while (left < right) 
    {
        int sum = arr[left] + arr[right];
        
        if (sum == x) 
        {
            count++;
            left++;
            right--;
        } 
        else if (sum < x) 
        {
            left++;
        } 
        else 
        {
            right--;
        }
    }
    printf("%d\n", count);
    
    return 0;
}
