#include <stdio.h>

/* Print numbers from user 1 - n */

int main(void)
{
	int n, i = 1;

	printf("Enter the value of n: ");
	scanf("%d", &n);
	
	while (i <= n)
	{
		printf("%d\n", i);
		i++;
	}

	return 0;

}
