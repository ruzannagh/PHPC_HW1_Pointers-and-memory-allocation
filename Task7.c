#include <stdio.h>

int main()
{
	char *names[] = {"Ani", "Ben", "Charles", "David"};

	printf("Initial names: ");
	for (int i = 0; i < 4; i++) {
		printf("%s ", *(names + i));
	}

	names[3] = "Diana";

	printf("\nModified names: ");
	for(int i = 0; i < 4; i++){
		printf("%s ", *(names + i));
	}
	printf("\n");

	return 0;
}
