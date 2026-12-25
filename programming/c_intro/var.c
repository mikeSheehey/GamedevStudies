#include <stdio.h>

/* learning variables */

#define PIZZA_PRICE 399.3f

int main(void)
{
	// datatype variable_name;
	int quantity = 0;

	// float date type
	// can typically store 6 vals precisily
	//const float PIZZA_PRICE = 299.3f;

	// Double data type
	// can typically hold 12 vals precisely
	double restrauntRating = 5.43456346;

	// char data type
	char pizzaSize = 'M';

	printf("Price : %f\n", PIZZA_PRICE);
	printf("Restraunt Rating : %f\n", restrauntRating);
	printf("The quantity is %d", quantity);
	
	/*
	printf("short size : %zu bytes\n", sizeof(short));	
	printf("int size : %zu bytes\n", sizeof(int));
	printf("long size : %zu bytes\n", sizeof(long));
	printf("int size : %zu bytes\n", sizeof(long long));
	
	printf("float size : %zu bytes\n", sizeof(float));	
	printf("double size : %zu bytes\n", sizeof(double));
	printf("char size : %zu byte\n", sizeof(char));
	*/
	
	return 0;




}


