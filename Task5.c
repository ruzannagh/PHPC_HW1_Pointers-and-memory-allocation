#include <stdio.h>
#include <stdlib.h>

int main()
{
	int *ptr = malloc(sizeof(int));
	*ptr = 111;
	printf("Dynamically allocated integer: %d\n", *ptr);

	int *arr = malloc(5 * sizeof(int));
	printf("Dynamically allocated array: ");
	for(int i = 0; i < 5; i++){
		*(arr + i) = (i + 1) * 10;
		printf("%d ", arr[i]);
	}
	printf("\n");
	
	free(ptr);
	free(arr);

	return 0;
}
