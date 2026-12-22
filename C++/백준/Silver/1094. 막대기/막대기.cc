#include <stdio.h>
int main() 
{
    int x;
    scanf("%d", &x);

    int sum = 64;   
    int curr = 64; 
    int cnt = 1;  
    while (sum > x) 
    {
        curr /= 2; 
        cnt++;
        if (sum - curr >= x) 
        {
            sum -= curr; 
            cnt--;
        }
    }
    printf("%d", cnt);
}