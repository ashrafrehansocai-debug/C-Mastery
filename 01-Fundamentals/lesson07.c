#include <stdio.h>

int main(void) {

	int number;
	int sum = 0;

	printf("Enter a positive number: ");

	if (scanf("%d", &number) != 1 || number <= 0) {
		printf("Invalid input!\n");
		return 1;
	}

	for (int i = 1; i <= number; i++) {
		sum += i;
	}

	printf("Sum = %d\n", sum);

	return 0;

}
