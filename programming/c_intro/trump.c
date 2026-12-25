#include <stdio.h>

int main(void)
{
	int trump_tweet, war;

	printf("Did Trump tweet today?: ");
	scanf("%d", &trump_tweet);

	if (trump_tweet == 1)
	{
		printf("Was it about war?: ");
		scanf("%d", &war);

		if (war == 1)
		{
			printf("Oil prices: Upppp :/\n");
		}
		else
		{
			printf("We're safe..for now.\n");
		}
	}
	else
	{
		printf("Markets had a peaceful day.\n");
	}

	return 0;
}

