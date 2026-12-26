#include <stdio.h>

/* factorial program from c_intro course */

int main(void)
{
	int n;
	long long factorial = 1;

	printf("Enter a number: ");
	scanf("%d", &n);

	for (int i = 1; i <= n; i++)
	{
		factorial *= i;
	}

	printf("Factorial = %lld\n", factorial);

	return 0;

}

