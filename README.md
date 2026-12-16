# C-practice

A collection of C programming exercises written while learning the language. Programs are organized by topic and added as I progress.

## Repository structure

| Folder | Topics |
| --- | --- |
| `01-basics/` | Output, variables, data types, input, and operators |
| `02-conditionals/` | `if` / `else`, `switch`, and decision-making programs |
| `03-functions/` | Functions, parameters, return values, and function prototypes |
| `04-loops/` | `for`, `while`, `do-while`, and repetition exercises |
| `projects/` | Small programs and games combining multiple concepts |

## Programs

| Program | Folder | What it does |
| --- | --- | --- |
| ATM withdrawal | `02-conditionals/` | Checks a withdrawal amount against a balance and denomination rule |
| Electricity bill calculator | `02-conditionals/` | Calculates an electricity bill using tiered per-unit rates |
| Calculator | `02-conditionals/` | Performs arithmetic using a `switch` statement |
| Temperature converter | `02-conditionals/` | Converts temperatures between Celsius, Fahrenheit, and Kelvin |
| Grade calculator | `03-functions/` | Calculates a total, average, and grade using functions |
| Countdown | `04-loops/` | Prints numbers from the entered value down to 1 |
| Digit counter | `04-loops/` | Counts the digits in a positive, negative, or zero integer using a loop |
| Factorial | `04-loops/` | Calculates the factorial of a non-negative integer |
| Multiplication table | `04-loops/` | Prints the multiplication table of an entered number |
| Number guessing game | `04-loops/` | Generates a random number from 1 to 100 and gives higher/lower hints until it is guessed |
| Prime number identifier | `04-loops/` | Checks whether an entered integer is prime using a `for` loop |
| Reverse multiplication table | `04-loops/` | Prints a multiplication table in descending order |
| Sum of natural numbers | `04-loops/` | Calculates the sum from 1 up to an entered positive integer |

## Projects

- `rock_paper_scissors.c`: First-to-3 game.

## What I learned

- In C, chained comparisons such as `1 <= x <= 100` do not check whether `x` is between 1 and 100. Use `x >= 1 && x <= 100` instead.
- Integer division by 10 can remove the last digit of a number, which makes it useful for counting digits in a loop.
- A loop's update expression can control a counter, and adjusting that counter is useful when an invalid guess should not count as an attempt.
- `rand()` generates a pseudo-random value, while `srand(time(0))` seeds it so the guessing game does not use the same sequence every run.

## Compile and run

This repository uses standard C and GCC. On Linux, install GCC if it is not already available.

Compile a program from the repository root:

```bash
gcc -std=c11 -Wall -Wextra -pedantic 04-loops/prime_number_identifier.c -o prime_number_identifier
```

Run it:

```bash
./prime_number_identifier
```

Replace the source-file path and output name to compile a different program.

## Formatting

The repository includes a `.clang-format` configuration. Format the C files with:

```bash
clang-format -i 02-conditionals/*.c 03-functions/*.c 04-loops/*.c projects/*.c
```

## Learning note

These are learning exercises, not production-ready applications. I will improve and expand them as I learn more C concepts.
