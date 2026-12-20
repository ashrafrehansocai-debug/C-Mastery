# Student Grade Manager

A command-line application written in C17 to manage student names and grades, calculate the class average, and generate a grade report.

## Features

- Accepts between 1 and 100 students.
- Supports student names containing spaces.
- Validates integer input and rejects malformed values.
- Rejects grades outside the range of 0–100.
- Calculates the average grade.
- Assigns letter grades automatically.
- Handles oversized input lines.

## Grade Scale

| Score | Grade |
|---|---|
| 90–100 | A |
| 80–89 | B |
| 70–79 | C |
| 60–69 | D |
| 0–59 | F |

## Technologies

- C17
- GCC
- Standard C Library

## Project Structure

```text
10-Student-Grade-Manager/
├── src/
│   └── main.c
├── screenshots/
└── README.md
```

## Build

From the repository root:

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g -O0 \
01-Fundamentals/10-Student-Grade-Manager/src/main.c \
-o 01-Fundamentals/10-Student-Grade-Manager/student_manager
```

## Run

```bash
./01-Fundamentals/10-Student-Grade-Manager/student_manager
```

## Example Output

```text
Enter number of students: 3

Student 1 name: Ahmed Mohamed
Student 1 score: 95

Student 2 name: Ali
Student 2 score: 82

Student 3 name: Omar
Student 3 score: 65

==== STUDENT REPORT ====
Ahmed Mohamed: 95 - Grade A
Ali: 82 - Grade B
Omar: 65 - Grade D

Average: 80.67
```

## Input Validation

The application validates:

- Student count boundaries.
- Empty and oversized names.
- Invalid integer input.
- Malformed numeric input such as `85xyz`.
- Scores outside the permitted range.

Input is read using `fgets()` and converted using `strtol()` to provide stricter input validation.

## Concepts Practiced

- Variables, arrays, and strings.
- Functions and function prototypes.
- Loops and conditional statements.
- Pointers and array parameters.
- Input validation and error handling.
- String processing.
- Integer conversion with `strtol()`.
- Buffer boundaries and input handling.
- Compilation using GCC and C17.

## Future Improvements

- Allow users to retry invalid input instead of exiting.
- Add persistent student records using file handling.
- Add automated tests.
- Improve input handling and reporting.

---

**Project Status:** Completed

**Language:** C17# Input Validation

The application validates:

- Student count boundaries.
- Empty and oversized names.
- Invalid integer input.
- Malformed numeric input such as `85xyz`.
- Scores outside the permitted range.

Input is read using `fgets()` and converted using `strtol()` to provide stricter input validation.

## Concepts Practiced

- Variables, arrays, and strings.
- Functions and function prototypes.
- Loops and conditional statements.
- Pointers and array parameters.
- Input validation and error handling.
- String processing.
- Integer conversion with `strtol()`.
- Buffer boundaries and input handling.
- Compilation using GCC and C17.

## Future Improvements

- Allow users to retry invalid input instead of exiting.
- Add persistent student records using file handling.
- Add automated tests.
- Improve input handling and reporting.

---

**Project Status:** Completed

**Language:** C17

