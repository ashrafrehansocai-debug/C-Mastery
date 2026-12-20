#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include <limits.h>

#define MAX_STUDENTS 100
#define NAME_SIZE 50

char get_grade(int score);

double calculate_average(const int grades[], int count);

void print_report(char names[][NAME_SIZE], const int grades[], int count);

char get_grade(int score) {

	if(score >= 90)
		return 'A';
	else if(score >= 80)
		return 'B';
	else if(score >= 70)
		return 'C';
	else if(score >= 60)
		return 'D';
	else
		return 'F';

}

double calculate_average(const int grades[], int count) {

	int sum = 0;
	for(int i = 0; i < count; i++) {
		sum += grades[i];
	}
	return (double)sum / count;

}

void print_report(char names[][NAME_SIZE], const int grades[], int count) {

	printf("\n==== STUDENT REPORT ====\n");
	for(int i = 0; i < count; i++) {
		printf("%s: %d - Grade %c\n", names[i], grades[i], get_grade(grades[i]));
	}

	printf("\nAverage: %.2f\n", calculate_average(grades, count));

}

int read_line(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);

    if (fgets(buffer, size, stdin) == NULL)
        return 0;

    if (strchr(buffer, '\n') == NULL) {
        int ch = getchar();

        if (ch == '\r') {
            ch = getchar();
            if (ch != '\n' && ch != EOF) {
                while (ch != '\n' && ch != EOF)
                    ch = getchar();

                return 0;
            }
        }
        else if (ch != '\n' && ch != EOF) {
            while (ch != '\n' && ch != EOF)
                ch = getchar();

            return 0;
        }
    }

    buffer[strcspn(buffer, "\r\n")] = '\0';

    return 1;
}

int read_int(const char *prompt, int min, int max, int *result)
{
    char buffer[128];
    char *endptr;
    long value;

    if (!read_line(prompt, buffer, sizeof(buffer)))
        return 0;

    errno = 0;
    value = strtol(buffer, &endptr, 10);

    if (endptr == buffer || errno == ERANGE)
        return 0;

    while (isspace((unsigned char)*endptr))
        endptr++;

    if (*endptr != '\0')
        return 0;

    if (value < min || value > max)
        return 0;

    if (value < INT_MIN || value > INT_MAX)
        return 0;

    *result = (int)value;

    return 1;
}

int main(void) {

	char names[MAX_STUDENTS][NAME_SIZE];
	int grades[MAX_STUDENTS];
	int count;

	if (!read_int("Enter number of students: ",
              1, MAX_STUDENTS, &count)) {
    printf("Invalid number of students!\n");
    return 1;
}
for (int i = 0; i < count; i++) {
	char prompt[64];

snprintf(prompt, sizeof(prompt),
         "Student %d name: ", i + 1);

if (!read_line(prompt, names[i], NAME_SIZE)) {
    printf("Invalid name input!\n");
    return 1;
}

if (names[i][0] == '\0') {
    printf("Name cannot be empty!\n");
    return 1;
}

		snprintf(prompt, sizeof(prompt),
         "Student %d score: ", i + 1);

if (!read_int(prompt, 0, 100, &grades[i])) {
    printf("Invalid score input!\n");
    return 1;
}

	}

	print_report(names, grades, count);

	return 0;

}
