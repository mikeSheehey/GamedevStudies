#include <stdio.h>

/* Begin working with 2D-arrays in c_intro course */

#define SIZE 3

void print_array(int rows, int cols, int array[rows][cols]);

int main(void)
{
	int marks[3][3] =
	{
		{0, 1, 2},
		{3, 4, 5},
		{6, 7, 8}
	};
	
	print_array(SIZE,SIZE,marks);	

	return 0;
}

void print_array(int rows, int cols, int array[rows][cols])
{
	for(int i = 0; i < rows; i++)
		{
			for(int j = 0; j < cols; j++)
			{
				printf("[%d]", array[i][j]);
			}
			printf("\n");
		}
}

// No clue why this doesn't compile, something about marks[SIZE][SIZE] != int (*)[]. 
// Will need to read up on it

// Figured it out, you only pass marks, thats it lol. Syntax error. Good compile.
