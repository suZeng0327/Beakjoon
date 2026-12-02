#include <stdio.h>
#include <algorithm>
using namespace std;

int main()
{
	int arr[100];
	int n, m;
	scanf("%d %d", &n, &m);
	for (int i = 0; i < n; i++)
	{
		arr[i] = i + 1;
	}

	int a, b;
	for (int i = 0; i < m; i++)
	{
		scanf("%d %d", &a, &b);
		if (a == b) continue;
		else
		{
			int left = a - 1;
			int right = b - 1;
			while (left < right)
			{
				int temp = arr[left];
				arr[left] = arr[right];
				arr[right] = temp;
				left++;
				right--;
			}
		}
	}

	for (int i = 0; i < n; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
