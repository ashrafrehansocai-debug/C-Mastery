#include <stdio.h>

int main(void) {

	unsigned int flags = 6;
	unsigned int mask = 2;
	printf("Logical AND: %d\n", (10 > 5) && (3 < 8));
	printf("Bitwise AND: %u\n", flags & mask);
	printf("Bitwise OR: %u\n", flags | mask);
	printf("Bitwise XOR: %u\n", flags ^ mask);

	return 0;

}
