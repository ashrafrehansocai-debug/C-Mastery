#include <stdio.h>

int global_count = 100;

void counter(void) {
	static int count = 0;
	count++;

	printf("Static count: %d\n", count);

}

int main(void) {

	int x = 10;
	counter();
	counter();

	{
		int x = 50;
		printf("Inner x: %d\n", x);
	}

	printf("Outer x: %d\n", x);
	printf("Global count: %d\n", global_count);

	return 0;

}
