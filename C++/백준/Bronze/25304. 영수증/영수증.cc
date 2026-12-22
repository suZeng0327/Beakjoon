#include <stdio.h>
int main()
{
	int x, n, arr_a[105], arr_b[105];
	scanf("%d", &x);
	scanf("%d", &n);

	for(int i = 0; i < n; i++)
	{
		scanf("%d %d", &arr_a[i], &arr_b[i]);
	}

	int sum  = 0;

	for(int i = 0; i < n; i++)
	{
		sum += arr_a[i] * arr_b[i];
	}


	if(sum == x)
	{
		printf("Yes\n");
	}
	else
	{
		printf("No\n");
	}
	return 0;
}
