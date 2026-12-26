#include <stdio.h>

/* pizza exercise in intro course */

const float SMALL_PRICE = 249.0f;
const float MEDIUM_PRICE = 399.0f;
const float LARGE_PRICE = 599.0f;

float get_pizza_price(char pizza_size);

float calculate_discount(int quantity, char is_member,
		float total_price);

void print_bill(char pizza_size, int quantity,
		float discount, float total_price);


int main(void)
{
	char choice = 'N';

	do
	{

		int quantity = 0;
		double restraunt_rating = 4.345345;
		float pizza_price = 0.0;
		char pizza_size = 'M';
		char is_member;

		printf("\nEnter Pizza Size (S/M/L): ");
		scanf(" %c", &pizza_size);

		printf("Enter the quantity: ");
		scanf("%d", &quantity);

		printf("Are you a member? (Y/N)");
		scanf(" %c", &is_member);

		pizza_price = get_pizza_price(pizza_size);


		float total_price = pizza_size * quantity;
		float discount = calculate_discount(quantity, is_member, total_price);
		
		calculate_discount(quantity, is_member, total_price);

		/*int is_bulk_order = quantity >= 5;
		float discount = is_bulk_order ? BULK_DISCOUNT : 0.0f;
		*/
		total_price -= discount;

		print_bill(pizza_size, quantity, discount, total_price);
		//printf("Restraunt Rating :  %.12f\n", restraunt_rating);

		printf("\nAnother order? (Y/N): ");
		scanf(" %c", &choice);

	} while (choice == 'Y' || choice == 'y');
		
	printf("\nThank you! Have a great day!\n");


	return 0;
}


float get_pizza_price(char pizza_size)
{
	switch (pizza_size)
		{
			case 'S':
			case 's':
				return SMALL_PRICE;
				
			case 'M':
			case 'm':
				return MEDIUM_PRICE;

			case 'L':
			case 'l':
				return LARGE_PRICE;

			default:
				printf("Invalid Pizza Size Choice.\n");
				return 0;
		}
}

float calculate_discount(int quantity, char is_member,
		float total_price)
{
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

	if (is_member == 'Y' || is_member == 'y')
	{
		if (total_price >= 200)
		{
			discount += 50;
			printf("Member bonus: Extra $50 OFF\n");
		}
	}

	return discount;
}

void print_bill(char pizza_size, int quantity,
		float discount, float total_price)
{
	printf("\n----Total Bill----\n");
	printf("PizzaSize : %c\nQuantity : %d\n", pizza_size, quantity);
	printf("Discount  : %.2f\n", discount);
	printf("Price :  %.2f\n", total_price);
}


