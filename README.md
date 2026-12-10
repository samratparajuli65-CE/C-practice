# C-practice

A collection of C programming exercises written while learning the language. Programs are organized by topic and added as I progress.

## Repository structure

| Folder | Topics |
| --- | --- |
| `01-basics/` | Output, variables, data types, input, and operators (upcoming) |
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
| Digit counter | `04-loops/` | Counts the digits in a positive, negative, or zero integer using a loop |

## Loop practice

I have started learning loops and have practised:

- Using `for`, `while`, and `do-while` loops
- Printing multiplication tables in ascending and descending order
- Finding sums using loops
- Adding multiples of a number
- Calculating factorials
- Checking whether a number is prime
- Counting the digits in an integer

The digit counter is currently included in `04-loops/`. I will add the other exercises as I write and improve their programs.

## Compile and run

This repository uses standard C and GCC. On Linux, install GCC if it is not already available.

Compile a program from the repository root:

```bash
gcc -std=c11 -Wall -Wextra -pedantic 02-conditionals/calculator.c -o calculator
```

Run it:

```bash
./calculator
```

Replace the source-file path and output name to compile a different program. For example:

```bash
gcc -std=c11 -Wall -Wextra -pedantic 03-functions/grade_calculator.c -o grade_calculator
./grade_calculator
```

## Formatting

The repository includes a `.clang-format` configuration. Format the C files with:

```bash
clang-format -i 02-conditionals/*.c 03-functions/*.c 04-loops/*.c
```

## Learning note

These are learning exercises, not production-ready applications. I will improve and expand them as I learn more C concepts.
