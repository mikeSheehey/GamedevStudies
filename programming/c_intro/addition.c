#include <stdio.h>

/* addition program in c_intro course */

int add_number(int num1, int num2);

int main(void)
{
	int num1, num2;

	printf("Enter first number: ");
	scanf("%d", &num1);

	printf("Enter second number: ");
	scanf("%d", &num2);

	int result = add_number(num1, num2);
	printf("%d + %d = %d\n", num1, num2, result);

	return 0;

}

int add_number(int num1, int num2)
{
	return num1 + num2;
}


