#include <stdio.h>
int main()
{
	int fuck;
	scanf("%d", &fuck);
	if((fuck % 4 == 0 && fuck % 100 != 0) || fuck % 400 == 0) printf("%d", 1);
	else printf("%d", 0);
	return 0;
}
