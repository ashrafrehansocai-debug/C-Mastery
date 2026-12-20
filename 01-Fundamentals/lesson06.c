#include <stdio.h>

int main(void) {

	int age;
	int score;
	printf("Enter Your Age: ");

	if (scanf("%d", &age) != 1) {

		printf("Invalid age input!\n");
		return 1;
	}

	printf("Enter your score: ");
	if (scanf("%d", &score) != 1) {
		printf("Invalid score input!\n");
		return 1;}

	if (age < 0 || age > 120) {
		printf("invalid age range!\n");
	} else if (score < 0 || score > 100) {
		printf("invalid score range!\n");
	} else if(score >= 90) {
		printf("Grade A\n");
	} else if (score >= 80) {
		printf("Grade B\n");
	} else if (score >= 70) {
		printf("Grade C\n");
	} else {
		printf("Grade F\n");
	}

	return 0;

}
