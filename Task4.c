#include <stdio.h>

int main()
{
	int x = 1234;
	int *ptr = &x;
	int **dptr = &ptr;

	printf("Value of x using pointer: %d\n", *ptr);
	printf("Value of x using double-pointer: %d\n", **dptr);

	return 0;
}
