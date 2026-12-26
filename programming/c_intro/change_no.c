#include <stdio.h>

/* Prove of pass by value program in c_intro course */

void change_number(int num)
{
	num = 100;
}

void change_number_ref(int *num)
{
	*num = 100;
}

int main(void)
{
	/*int number = 10;

	change_number(number);

	// important here, a copy of number '10' is given to change_number()
	// from there its set to 100, however, after the change_number() function finishes
	// the copy is destroyed. The original never changes therfor in this example
	// our print statement will yield 10.
	
	printf("%d", number);
	*/

	// Pass by reference is different. We are now dealing with addresses and can
	// manipulate the original
	int number = 10;

	change_number_ref(&number);

	printf("%d", number);
	

	return 0;

}
