#include <stdio.h>

int add(int a, int b);
int subtract(int a, int b);
int multiply(int a, int b);

int add(int a, int b) {

	return a+b;
}

int subtract(int a, int b) {

	return a-b;

}

int multiply(int a, int b) {

	return a*b;

}

int main(void) {

	int x = 20;
	int y = 5;

	printf("Addition: %d\n", add(x, y));
	printf("Subtraction: %d\n", subtract(x, y));
	printf("Multiplication: %d\n", multiply(x, y));

	return 0;

}
