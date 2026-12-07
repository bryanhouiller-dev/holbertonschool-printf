# _printf

> « Allez, c'est facile, printf c'est juste de l'affichage, on règle ça en dix minutes ! »

Phrase prononcée juste avant de se battre avec `va_arg` et ses trois acolytes, `malloc` et son meilleur pote `free`, sans oublier cette bonne vieille Betty sans qui nos nuits seraient douces, longues et ininterrompues.

Bon finalement, au démarrage, le flou était total : difficile de savoir par quel bout attaquer un tel morceau. Alors on a fait un pas en arrière, posé les bases et pris le temps de comprendre exactement ce qu'on nous demandait de reproduire avant de toucher au reste.

## Description

This project is part of the Holberton School curriculum.

The objective is to recreate a simplified version of the standard C library function `printf`, called `_printf`.

Our implementation processes a format string, handles variadic arguments, converts values and writes the result to the standard output using `write()`.

The function returns the total number of characters printed, or `-1` on error.

## Prototype

```c
int _printf(const char *format, ...);
```

## Supported format specifiers

| Specifier | Description | Example |
|---|---|---|
| `%c` | Prints a character | A |
| `%s` | Prints a string | Holberton |
| `%%` | Prints a percent sign | % |
| `%d` | Prints a signed decimal integer | -42 |
| `%i` | Prints a signed decimal integer | 42 |

## Requirements

- Ubuntu 20.04 LTS.
- Compilation using GCC.
- Compilation flags: `-Wall -Werror -Wextra -pedantic -std=gnu89`.
- Betty coding and documentation style.
- No global variables.
- Maximum of five functions per source file.
- Function prototypes declared in `main.h`.
- Include guards in header files.
- A newline at the end of each source file.
- No `main.c` file at the root of the repository.

## Authorized functions and macros

- `write`
- `malloc`
- `free`
- `va_start`
- `va_end`
- `va_copy`
- `va_arg`

Our current implementation does not require dynamic memory allocation.

## Project structure

| File | Description |
|---|---|
| `_printf.c` | Main function and format processing |
| `get_function.c` | Associates format specifiers with function pointers |
| `print_char.c` | Handles character conversion |
| `print_string.c` | Handles string conversion |
| `print_percent.c` | Handles the percent sign |
| `print_numbers.c` | Handles signed decimal integer conversion |
| `main.h` | Header file containing prototypes and structures |
| `tests/main.c` | Test program |
| `README.md` | Project documentation |

## How it works

### Variadic arguments

The `_printf` function accepts a variable number of arguments using the mechanisms provided by `<stdarg.h>`.

- `va_list` stores the state of the variadic argument list.
- `va_start` initializes the argument list.
- `va_arg` retrieves the next argument.
- `va_end` completes the processing of the argument list.

Conversion functions receive a pointer to `va_list`, allowing them to consume arguments in the correct order.

### Function pointers

Instead of using a long series of conditional statements for every format specifier, our implementation uses function pointers.

The `get_function()` function identifies the appropriate conversion function for a given specifier.

The `handle_format()` function processes ordinary characters and format specifiers.

### Algorithm

1. Check whether the format string is `NULL`.
2. Initialize the variadic argument list.
3. Iterate through the format string.
4. Print ordinary characters directly.
5. When a percent sign is encountered, identify the corresponding format specifier.
6. Call the appropriate conversion function.
7. Update the number of characters printed.
8. Close the variadic argument list.
9. Return the total number of characters printed.

### Integer conversion

The `%d` and `%i` specifiers are handled by `print_number()`.

The function handles positive numbers, negative numbers, zero and integer limits.

The helper function `print_digits()` uses recursion to print decimal digits in the correct order.

Unsigned arithmetic is used to safely handle the magnitude of `INT_MIN`.

## Compilation

Compile the project with the test program:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c tests/main.c -o /tmp/printf_test
```

Run the program:

```bash
/tmp/printf_test
```

## Usage example

```c
#include "main.h"

int main(void)
{
	_printf("Hello, %s!\n", "Holberton");
	_printf("Character: %c\n", 'A');
	_printf("Number: %d\n", 42);
	_printf("Negative: %i\n", -42);
	_printf("Percent: %%\n");

	return (0);
}
```

Expected output:

```text
Hello, Holberton!
Character: A
Number: 42
Negative: -42
Percent: %
```

## Testing

The initial tests cover:

- Ordinary text.
- Character conversion.
- String conversion.
- Percent sign conversion.
- Positive integers.
- Negative integers.
- Zero.
