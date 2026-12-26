#include <stdio.h>

/* rate course program from c_intro course, starting to work with funcs and parameters. */

int rate_course();

int main(void)
{
	int rating = rate_course();
	printf("Course Rating : %d/10", rating);

	return 0;

}

int rate_course()
{
	int rating;

	printf("Enter the course rating: ");
	scanf("%d", &rating);

	return rating;
}
