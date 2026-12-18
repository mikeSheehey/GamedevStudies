#include <stdio.h>

/* Exercise 1.4 - Write a program to print the corresponding Celsius to Fahrenheit table. */

int main()
{
	float fahr, celsius;
	int lower, upper, step;

	lower = 0; // lower limit of table
	upper = 300; // upper limit
	step = 20; // step size
	
	celsius = lower;

	printf("\nCelsius | Fahrenheit\n");
	printf("--------------------\n");
	
	while(celsius <= upper){
		fahr = (9.0/5.0) * (celsius + 32.0);
		printf("%7.0f%13.1f\n",celsius,fahr);
		celsius = celsius + step;
	}
}

