#include <stdio.h>
int main()
{
	int a, b, c;
	scanf("%d %d", &a, &b);
	scanf("%d", &c);

	int tot_min = a * 60 + b + c;
	int enda = (tot_min / 60) % 24;
	int endb = tot_min % 60;
	printf("%d %d", enda, endb);
	return 0;
}
