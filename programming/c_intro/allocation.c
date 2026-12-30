#include <stdio.h>
#include <stdlib.h>

/* start working through memory allocation in c_intro course */

int main(void)
{

	int *numbers;
	int n;

	printf("How many numbers? ");
	scanf("%d", &n);

	/*
	numbers = malloc(n * sizeof(int));
	// MALLOC DOES NOT INITIALIZE MEMORY!
	
	for(int i = 0; i < n; i++)
	{
		printf("%d ", numbers[i]);
	}
	// Why can we access it like an array?
	// This is important.
	// So we create an int pointer *numbers (gives addy but its garbage)
	// Then malloc gives us THE FIRST ADDY at the block of mem allocated
	// This behavior is the same as an array which is why we can treat it so
	*/

	// You can initialize the mem yourself manually
	// or you can use calloc() to do it for you.
	
	numbers = calloc(n, sizeof(int));

	for(int i = 0; i < n; i++)
	{
		printf("%d ", numbers[i]);
	}

	//What if you decide you need more mem after??
	// Using realloc() the func will check if there is free space wherever you are
	// if there is room it will use it, if not then it will get a whole new block
	// and release the old mem
	
	numbers = realloc(numbers, 10*sizeof(int));

	printf("Size of block = %zu", sizeof(numbers));
	// This doesnt work silly goose
	// sizeof() just returns the size of the pointer itself.

	return 0;
}
