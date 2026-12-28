#include <stdio.h>

/* Begin work with strings in c_intro course */

int main(void)
{
	/*char name1[4] = {'S', 'a','a', 'n'};
	char name[5] = {
		'A', 'M', 'A', 'N'
	};
	*/

	char name[5] = "Aman";

	printf("%s\n", name);

	/*
	 
	+---+---+---+---+---+
	| A | M | A | N | ? |
	+---+---+---+---+---+

	*/

	return 0;

}
	

// Notice!
//
// char name[5];
//
// name = "Aman";
//
// is not valid! Arrays are not assignable. You can modify elements but you cant replace the block.
