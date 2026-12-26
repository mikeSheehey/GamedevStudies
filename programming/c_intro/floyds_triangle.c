#include <stdio.h>

/* floyd's triangle program from c_intro course */

int main(void)
{
	int rows;
	int num = 1;

	printf("Enter rows: ");
	scanf("%d", &rows);

	for (int i = 1; i <= rows; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			printf("%d ", num);
			num++;
		}

		printf("\n");
	}

	return 0;

}
