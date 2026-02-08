#include <stdio.h>

int str_length(char *str) 
{
	int length = 0;

	while(*str != '\0'){
		length++;
		str++;
	}

	return length;
}

int main()
{
	char *text = "PHPC is fun";
	char * ptr = text;

	while(*ptr != '\0') {
		printf("%c", *ptr);
		ptr++;
	}
	
	printf("\nString length: %d\n", str_length(text));

	return 0;
}
