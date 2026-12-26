#include <stdio.h>

/* multiplication table program from c_intro course */

int main(void)
{
	int n;

	printf("Enter a number: ");
	scanf("%d", &n);

	for (int i = 1; i <= 10; i++)
	{
		printf("%d x %d = %d\n", n, i, n * i);
	}

	return 0;

}

