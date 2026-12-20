#include <stdio.h>

int main(void) {

	printf("char: %zu bytes\n", sizeof(char));
	printf("short: %zu bytes\n", sizeof(short));
	printf("int: %zu bytes\n", sizeof(int));
	printf("long: %zu bytes\n", sizeof(long));
	printf("long long: %zu bytes\n", sizeof(long long));
	printf("float: %zu bytes\n", sizeof(float));
	printf("double: %zu bytes\n", sizeof(double));

	int age = 25;
	double height = 1.78;
	char grade = 'A';
	unsigned int points = 500;

	printf("\n-- Variables --\n");
	printf("Age: %d\n", age);
	printf("Height: %.2f\n", height);
	printf("Grade: %c\n", grade);
	printf("Points: %u\n", points);
	return 0;


}
