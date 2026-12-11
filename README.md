# C Programming Journey

A record of the C programs completed during my learning journey. The programs are grouped by topic and can be compiled and run independently.

## Topics covered so far

- C program structure, variables, data types, input/output, type conversion, and operators
- Conditions, switch statements, loops, nested loops, and loop control
- Number problems: digit operations, reverse, palindrome, prime, Fibonacci, Armstrong, perfect number, GCD, and LCM
- Functions: parameters, return values, prototypes, maximum, factorial, and prime checking
- Arrays: traversal, sum, maximum/minimum, even/odd counts, searching, occurrences, reverse/copy, duplicates/frequency, second largest/smallest, sorting, missing number, moving zeros, and rotations

## Repository layout

- `00_Basics/` — first program, data types, I/O, casting, and operators
- `01_Decisions/` — if/else and switch examples
- `02_Loops/` — loop practice, patterns, and loop control
- `03_Number_Problems/` — number manipulation exercises
- `04_Functions/` — function examples and problem-solving functions
- `05_Arrays/` — array problems and sorting algorithms

## Compile and run

Use a C compiler such as GCC:

```sh
gcc path/to/program.c -std=c11 -Wall -Wextra -o program
./program
```

Some array programs use variable length arrays, which are supported by GCC in C11 mode. Each source file has its own `main` function, so compile one program at a time.

More advanced roadmap topics will be added as they are learned.
