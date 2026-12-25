#include <stdio.h>

/* Write a program to count blanks, tabs, and newlines. */

int main(void)
{
	int c, b, t, nl;
	b = t = nl = 0;

	while((c = getchar()) != EOF)
	{
		if(c == '\n')
			++nl;
		if(c == '\t')
			++t;
		if(c == ' ')
			++b;
	}

	printf("There are %d new lines, %d tabs, and %d blanks.\n", nl, t, b);
}

