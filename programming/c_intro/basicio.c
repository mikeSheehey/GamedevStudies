#include <stdio.h>
#include <conio.h>

/* Next section starting to work with basic IO */

int main(void)
{
	char x;
	printf("Enter a character: ");
	//x = getchar();

	//putchar(x);
	//if i want the input to immedietly be given back instead of after enter use getche()
	//x = getche();
	//printf("\n%c", x);
	
	//imagine you want super quick turnaround in input, use getch()
	x = getch();
	putch(x);

	return 0;
}
