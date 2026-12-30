#include <stdio.h>
#include <string.h>

/* info program working with string development in c_intro course */

int main(void)
{
	/*
	char name[] = "Hizzle";
	char city[] = "Falador";
	char college[] = "Oxford";

	printf("Name    : %s\n", name);
	printf("City    : %s\n", city);
	printf("College : %s\n", college);
	

	//printf("%c", name[0]);
	// strings are mutable 
	
	name[0] = 'S';

	printf("%s", name);
	*/

	char city[] = "Falador";
	char college[10];
	char name[10];

	printf("Enter College Name : ");
	//fgets instead of gets because gets is unsafe
	//easy to cause buffer overflow because it takes input until enter?
	fgets(college, sizeof(college), stdin);
	
	college[strcspn(college, "\n")] = '\0';
	// strcspn searches str1 for the first occurance of anything from str2
	
	// stdin is keyboard input
	printf("\nCollege: %s !", college);


	return 0;

}
