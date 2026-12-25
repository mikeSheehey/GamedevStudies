#include <stdio.h>

// starting to work with operators in intro series

int main(void)
{
	//Types of operators
	// Based on no. of operands
	

	// Unary Operators
	// Takes one operand
	
	//int a = 0;
	//a++;
	//printf("%d", a);

	// Binary Operators
	// Takes two operands
	
	//int i = 3, j = 5;
	//int sum = i + j;
	//printf("%d", sum);

	// Ternary Operators
	// Takes three operands
	// ?: Conditional Operator
	
	// Assignment Operator
	// Used to assign a value
	
	/*
	int a = 10;

	int b,c,d,e,f;
	b = c = d = e = f = 0;

	printf("b : %d c : %d d : %d e : %d  f : %d", b, c, d, e, f);
	
	// Short hand assignment operators
	int a = 10;
	a += 5; // a = a + 5;

	print("%d\n", a);
	

	// Increment and Decrement Operators
	
	int token = 1;

	printf("Initial token : %d\n", token);

	token++;
	printf("After token++ : %d\n", token);
	
	++token;
	printf("After ++token : %d\n", token);
	
	token--;
	printf("After token-- : %d\n", token);

	--token;
	printf("After --token : %d\n", token);
	

	// Relational Operators
	// Compare two vals and 
	// return either true or false
	
	int a = 10;
	int b = 20;

	printf("a == b : %d\n", a == b);
	printf("a != b : %d\n", a != b);
	printf("a > b : %d\n", a > b);
	printf("a < b : %d\n", a < b);
	printf("a >= b : %d\n", a >= b);
	printf("a <= b : %d\n", a <= b);
	

	//Logical Operators
	// Combines two or more conditions
	
	int age = 20;
	printf("age > 18 && age < 30 : %d\n", age > 18 && age < 30);
	printf("age < 18 || age > 30 : %d\n", age < 18 || age > 30);
	printf("!(age > 18)          : %d\n", !(age > 18));
	

	// Conditional Operator
	// condition ? value_if_true : value_if_false
	
	int a = 10;
	int b = 20;

	int max = (a > b) ? a : b;

	printf("Larger number : %d\n", max);
	

	int a = 5; // 0101
	int b = 3; // 0011
	
	printf("%d\n", a & b);
	printf("%d\n", a | b);
	printf("%d\n", a ^ b);
	printf("%d\n", a << b);
	printf("%d\n", a >> b);
	

	// Other operators
	// Comma Operator
	
	int x = (5, 10, 20);
	printf("%d\n", x); // Comma will return last val
	
	// type cast operator
	int total_marks;
	int subjects;

	printf("Enter total marks: ");
	scanf("%d", &total_marks);

	printf("Enter number of subjects: ");
	scanf("%d", &subjects);

	printf("\nWithout Type Casting : %d\n", total_marks / subjects);
	printf("With Type Casting      : %.2f\n", (float)total_marks / subjects);
	*/

	// Operator Precedence
	
	int result  10 + 5 * 2;

	printf("%d\n", result);

	return 0;

}
