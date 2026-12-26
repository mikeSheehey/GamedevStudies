#include <stdio.h>

/* password checker program from c_intro course */

int main(void)
{
	int password;

	login:
		printf("Enter password: ");
		scanf("%d", &password);

		if (password != 1234)
		{
			printf("Incorrect password! Try again.\n\n");
			goto login;
		}

	printf("Access Granted!\n");

	return 0;

}

