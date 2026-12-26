#include <stdio.h>

/* temp program from c_intro course */

int main(void)
{
	int number;

	while(1)
	{
		printf("Enter a number (0 to exit): ");
		scanf("%d", &number);

		if (number == 0)
		{
			break;
		}

		printf("You entered %d\n", number);

	}

	printf("Program ended.\n");

	return 0;

}
