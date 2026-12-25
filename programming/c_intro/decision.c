#include <stdio.h>

/* starting decision in c_intro course */

int main(void)
{
	// Decision making statements
	
	// 1. if statement
	// Syntax
		
		// if (condition) 
		// {
		// }
		// else if (condition)
		// {
		// }
		// else
		// {
		// }

	/*
	int number;

	printf("Enter a number\n");
	scanf("%d\n", &number);

	if (number % 2 == 0)
	{
		printf("%d is and Even number.\n", number);
	}
	else
	{
		printf("%d is and Odd number.\n", number);
	}
	*/

	int marks;

	printf("Enter your marks: ");
	scanf("%d", &marks);

	if (marks >= 90)
	{
		printf("Grade A\n");
	}
	else if (marks >= 75)
	{
		printf("Grade B\n");
	}
	else if (marks >= 50)
	{
		printf("Grade C\n");
	}
	else
	{
		printf("Fail\n");
	}
	
	return 0;

}

