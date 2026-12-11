# C-practice

A collection of C programming exercises written while learning the language. Programs are organized by topic and added as I progress.

## Repository structure

| Folder | Topics |
| --- | --- |
| `01-basics/` | Output, variables, data types, input, and operators |
| `02-conditionals/` | `if` / `else`, `switch`, and decision-making programs |
| `03-functions/` | Functions, parameters, return values, and function prototypes |
| `04-loops/` | `for`, `while`, `do-while`, and repetition exercises |

## Programs

| Program | Folder | What it does |
| --- | --- | --- |
| ATM withdrawal | `02-conditionals/` | Checks a withdrawal amount against a balance and denomination rule |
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

## Loop practice

I have started learning loops and have practised:

- Using `for`, `while`, and `do-while` loops
- Printing numbers in ascending and descending order
- Printing multiplication tables
- Finding sums using loops
- Calculating factorials
- Checking whether a number is prime
- Counting the digits in an integer
- Building a number guessing game using a loop and random number generation

I will add the other exercises as I write and improve their programs.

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
clang-format -i 02-conditionals/*.c 03-functions/*.c 04-loops/*.c
```

## Learning note

These are learning exercises, not production-ready applications. I will improve and expand them as I learn more C concepts.
