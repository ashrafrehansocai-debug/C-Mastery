# C-Mastery

A practical, progressively advanced journey through the C programming language, focused on writing reliable code and understanding how C maps to computer systems.

This repository documents the learning process through hands-on exercises, small applications, and larger projects. The long-term focus is systems programming, memory, reverse engineering, and secure software development.

## Goals

- Build a strong understanding of C fundamentals and language semantics.
- Practice defensive programming, input validation, and error handling.
- Understand data representation, pointers, memory, compilation, and linking.
- Connect C source code to machine-level behavior.
- Build a portfolio of documented, testable C projects.

## Repository Structure

| Directory | Focus |
| --- | --- |
| `00-Environment/` | Toolchain and development environment |
| `01-Fundamentals/` | Core language concepts and beginner projects |
| `02-Data-Representation/` | Binary, hexadecimal, integer and floating-point representation |
| `03-Data-Structures/` | Data structures and algorithms in C |
| `04-Pointers/` | Pointers, arrays, strings, and pointer arithmetic |
| `05-Memory-Model/` | Object layout, allocation, alignment, and lifetime |
| `06-Functions-Execution/` | Function calls, stack behavior, and execution |
| `07-Compilation-Linking/` | Preprocessing, compilation, assembly, and linking |
| `08-System-Programming/` | Operating-system interfaces and systems-level programs |
| `09-Advanced-C/` | Advanced language features and deeper semantics |
| `10-C-Security/` | Secure C coding and vulnerability-focused exercises |
| `11-Final-Projects/` | Larger integrated projects |
| `Notes/` | Concise study notes and references |

## Projects

Projects are added as they are completed and reviewed.

| Project | Description | Status |
| --- | --- | --- |
| Student Grade Manager | Read student names and scores, calculate the average, and assign letter grades. | In progress |

Each substantial project aims to include:
- Source code organized under its own directory.
- A project-specific README with build and run instructions.
- Input validation and relevant error handling.
- Example usage and test cases.
- Notes on concepts practiced and possible improvements.

## Build Environment

The current learning environment is Kali Linux x86-64 with GCC and Clang. Most examples target **C17** and are compiled with strict warnings during development.

Example:

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic -g -O0 source.c -o program
./program
```

## Progress

The repository is being built incrementally alongside the coursework. A topic or project is marked complete only after implementation, review, and documentation.

## License

No license has been added yet. Until a license is selected, all rights are reserved by the repository owner.
