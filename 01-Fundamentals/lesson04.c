#include <stdio.h>

int main(void) {

	int a = 5;
	int b = 2;
	double wrong = a / b;
	double correct = (double)a / b;
	double price = 19.99;
	int converted = (int)price;
	int negative = -1;
	unsigned int converted_unsigned = negative;

	printf("Wrong division: %f\n", wrong);
	printf("Correct division: %f\n", correct);
	printf("Casting double to int: %d\n", converted);
	printf("Signed to unsigned: %u\n", converted_unsigned);

	return 0;

}
