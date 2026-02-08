#include <stdio.h>

int main()
{
	int x = 100;
	int *ptr = &x;

	printf("Initial value of x: %d\n", x);
	printf("Address of x: %p\n", ptr);
	printf("Address of x using pointer: %p\n", ptr);

	*ptr = 1000;
	printf("New value of x: %d\n", x);

	return 0;
}
