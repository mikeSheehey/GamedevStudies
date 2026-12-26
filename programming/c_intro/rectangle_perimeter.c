#include <stdio.h>

/* rectangle perimeter program from c_intro course */

int calculate_perimeter(int length, int width);

int main(void)
{
	int length, width;

	printf("Enter the length: ");
	scanf("%d", &length);

	printf("Enter the width: ");
	scanf("%d", &width);

	int perimeter = calculate_perimeter(length, width);

	printf("Perimeter of the rectangle = %d\n", perimeter);

	return 0;

}

int calculate_perimeter(int length, int width)
{
	return 2 * (length + width);
}

