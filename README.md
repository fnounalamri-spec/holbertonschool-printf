# holbertonschool-printf

A custom implementation of the C `printf` function, written in C for the Holberton School low-level programming curriculum.

## Description

`_printf` produces output according to a format string and writes it to standard output using only the `write` system call.

Prototype:

```c
int _printf(const char *format, ...);
```

It returns the number of characters printed (excluding the null byte used to end strings), or `-1` if `format` is `NULL`, if the format ends with a lone `%`, or if a write error occurs.

## Supported conversion specifiers

| Specifier | Description |
|-----------|-------------|
| `%c` | prints a single character |
| `%s` | prints a string (`(null)` is printed for a NULL pointer) |
| `%d`, `%i` | prints a signed decimal integer |
| `%%` | prints a percent sign |

An unknown specifier is printed as it is (the `%` followed by the character).

Flags, field width, precision and length modifiers are not handled.

## Files

| File | Description |
|------|-------------|
| `main.h` | header file with the includes and prototypes |
| `_printf.c` | `_printf` and its helper functions |
| `print_number.c` | prints an integer (used for `%d` and `%i`) |
| `man_3_printf` | manual page for `_printf` |
| `AUTHORS` | list of contributors |

## Compilation

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o printf
```

## Example

```c
#include "main.h"

int main(void)
{
	_printf("Char: %c, String: %s, Percent: %%\n", 'H', "Holberton");
	return (0);
}
```

Output:

```
Char: H, String: Holberton, Percent: %
```

## Author

Fnoun Alamri
