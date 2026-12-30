#include <stdio.h>

/* Moving into pointers in c_intro course :) */

int *get_number()
	{
		// Why wont this work? 
		// it's because of the local scope
		// once get_number is called number is created
		// and once its done it is destroyed
		// out of scope
		int number = 10;
		return &number;
	}

int main(void)
{
	/*int age = 20;
	int *ptr = &age;

	printf("Value of age       : %d\n", age);
	printf("Address of age     : %p\n", &age);
	printf("Pointer stores     : %p\n", ptr);
	printf("Address of pointer : %p\n", &ptr);
	printf("Value of age       : %d\n", *ptr);

	int numbers[5] = {10, 20, 340, 3, 7};

	printf("%p\n", numbers);
	printf("%p\n", &numbers[0]);

	for(int i=0; i<5; i++)
	{
		printf("numbers[%d] = %d Address = %p\n",
				i, numbers[i], &numbers[i]);
	}
	

	int numbers[5] = {10,20,230,3,4};

	int *ptr = numbers;

	for(int i = 0; i < 5; i++)
	{
		printf("%d ", *ptr);
		ptr++;
	}
	

	// if you want to save mem you can build out arrays in an efficient manner
	char *students[] = {
		"bob",
		"bill",
		"blake"
	};

	printf("%s", students[1]);

	// This means we cant mod our strings however.
	// You can read and access them but should not modify them. 
	// Think about it
	// if you modded it to something longer than allocated youd get buff overflow

	*/

	printf("%d", *get_number());



	return 0;
	
}
