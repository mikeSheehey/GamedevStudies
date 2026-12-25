#include <stdio.h>

/* Verify that the expression getchar() != EOF is 0 or 1. */

int main(void)
{
	int c;

	while(c = getchar() != EOF)
	{
		printf("%d", c);
	}

	printf("%d", c);

}



