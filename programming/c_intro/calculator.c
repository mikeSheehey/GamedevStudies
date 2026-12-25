#include <stdio.h>

/* Basic calculator as per intro course */

int main(void)
{
	float num1, num2;

	printf("Enter the first number: ");
	scanf("%f", &num1);

	printf("Enter the second number: ");
	scanf("%f", &num2);

	printf("\n------ Results -------\n");
	printf("Addition       : %.2f\n", num1 + num2);
	printf("Subtraction    : %.2f\n", num1 - num2);
	printf("Multiplication : %.2f\n", num1 * num2);
	printf("Division       : %.2f\n", num1 / num2);
	printf("Modulo         : %d\n", (int)num1 % (int)num2);  // Keep in mind rem only ints

	return 0;

}

