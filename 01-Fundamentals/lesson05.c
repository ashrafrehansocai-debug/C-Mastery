#include <stdio.h>

int main(void) {

	char name[50];
	int age;
	printf("Enter your name: ");
	if(fgets(name, sizeof(name), stdin) == NULL) {

		printf("Input Error!\n");
		return 1;}

	printf("Enter your age: ");
	if(scanf("%d", &age) != 1) {
		printf("Invalid age!\n");
		return 1;
}

	printf("\n--- User Information ---\n");
	printf("Name: %s", name);
	printf("Age: %d\n", age);

	return 0;

}
