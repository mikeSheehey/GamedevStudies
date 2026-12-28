#include <stdio.h>

/* Starting to learn arrays with marks program in c_intro course */

#define SIZE 5

int main(void)
{
	/*int marks[SIZE] = {52, 78, 96, 34, 56};

	for(int i = 0; i < SIZE; i++)
	{
		printf("Student %d mark : %d\n",i+1, marks[i]);
	}*/

	// What if you want to initialize at runtime?
	int marks[SIZE];
	int sum = 0;
	float average;

	printf("Enter the marks of 5 students:\n");

	for(int i = 0; i < SIZE; i++)
	{
		printf("Student %d: ", i+1);
		scanf("%d", &marks[i]);
	}

	for(int i = 0; i < SIZE; i++)
	{
		sum += marks[i];
	}

	average = (float)sum / SIZE;

	printf("\nMarks of 5 students:\n");
	for(int i = 0; i < SIZE; i++)
	{
		printf("Student %d mark : %d\n", i+1, marks[i]);
	}

	printf("The Average is %.2f\n", average);

	return 0;

}

