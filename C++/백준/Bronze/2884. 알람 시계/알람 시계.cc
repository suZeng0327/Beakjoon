#include <stdio.h>
#include <stdlib.h>
int main()
{
	int h, m;
	scanf("%d %d", &h, &m);
	if(h > 0 && m < 45)
	{
		m = 60 - abs(m - 45); 
		h--;
	}
	else if(h == 0 && m < 45)
	{
		m = 60 - abs(m - 45); 
		h = 23;
	}
	else
	{
		m -= 45;
	}
	printf("%d %d", h, m);
	return 0;
}
