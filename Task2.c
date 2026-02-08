#include <stdio.h>

int main() 
{
	int arr[5] = {1,2,3,4,5};
	int *ptr = arr;

	printf("Initial array: ");
	for(int i = 0; i < 5; i++){
		printf("%d ", *(ptr + i));
	}

	for(int i = 0; i < 5; i++){
		*(ptr + i) *= 10;
	}

	printf("\nModified array using pointer: ");
	for(int i = 0; i < 5; i++){
		printf("%d ", *(ptr + i));
	}

	printf("\nModified array using array name: ");
	for(int i = 0; i < 5; i++){
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
