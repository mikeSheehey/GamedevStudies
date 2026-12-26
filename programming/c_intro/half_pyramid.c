#include <stdio.h>

/* half pyramid program from c_intro course */

int main(void)
{
	int rows;

	printf("Enter rows: ");
	scanf("%d", &rows);

	for (int i = 1; i <= rows; i++)
	{
		for (int j = 1; j <= rows - i; j++)
		{
			printf("  ");
		}

		for (int j = 1; j <= i; j++)
		{
			printf("* ");
		}

		printf("\n");
	}

	return 0;

}

