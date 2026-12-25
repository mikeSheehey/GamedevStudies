#include <stdio.h>

/* first exercise in intro course */

int main(void)
{
	const float PIZZA_PRICE = 399.3f;

	int quantity = 0;
	double restraunt_rating = 4.345345;
	char pizza_size = 'M';

	printf("Enter the quantity: ");
	scanf("%d", &quantity);

	float total_price = PIZZA_PRICE * quantity;
	float discount = 0.0f;
	
	if (quantity >= 10)
	{
		discount = 300.0f;
		printf("\nMega Order! Flat 300 discount applied.\n");
	}
	else if (quantity >= 5)
	{
		discount = 100.0f;
		printf("\nBulk Order! Flat 100 discount applied.\n");
	}
	else
	{
		printf("\nRegular Order. No discount available.\n");
		printf("Order %d more to get a discount!\n", 5 - quantity);
	}


	/*int is_bulk_order = quantity >= 5;
	float discount = is_bulk_order ? BULK_DISCOUNT : 0.0f;
	*/
	total_price -= discount;

	printf("\n----Total Bill----\n");
	printf("PizzaSize : %c\nQuantity : %d\n", pizza_size, quantity);
	printf("Discount  : %.2f\n", discount);
	printf("Price :  %.2f\n", total_price);
	//printf("Restraunt Rating :  %.12f\n", restraunt_rating);
	
	return 0;
}
