*This project has been created as part of the 42 curriculum by khafaouz.*

# ft_printf

## About the project

ft_printf is a project from the 42 curriculum where the goal is to recreate the standard C `printf()` function.

Instead of using the original `printf()`, I had to build my own version, called `ft_printf()`, that handles different format specifiers and prints the corresponding arguments.

The main focus of this project is learning how variadic functions work in C and understanding how formatted output is handled.

## What I implemented

My ft_printf handles the following conversions:

| Conversion | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address |
| `%d` | Prints a decimal number |
| `%i` | Prints an integer |
| `%u` | Prints an unsigned decimal number |
| `%x` | Prints a hexadecimal number in lowercase |
| `%X` | Prints a hexadecimal number in uppercase |
| `%%` | Prints the percent character |

## Variadic functions

One of the most important parts of this project is working with **variadic functions**.

A variadic function is a function that can accept a variable number of arguments. In C, this is done using the `stdarg.h` library.

For this project, I used:

- `va_list` to declare a list of arguments.
- `va_start` to initialize the argument list.
- `va_arg` to retrieve each argument according to its type.
- `va_end` to finish using the argument list.

These functions allow `ft_printf()` to read the arguments passed after the format string and print them according to the specified conversion.

## Project structure

```text
ft_printf/
│
├── ft_printf.c
├── ft_handle_format.c
├── ft_printf.h
├── Makefile
└── README.md
```

## Compilation

To compile the project, simply run:

```bash
make
```

This will generate the static library:

```text
libftprintf.a
```

## How to use it

Include the header file in your program:

```c
#include "ft_printf.h"
```

Then compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

Example:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s!\n", "42");
	ft_printf("Number: %d\n", 42);
	ft_printf("Hexadecimal: %x\n", 255);
	ft_printf("Character: %c\n", 'A');
	return (0);
}
```

## Makefile rules

| Command | Description |
|---|---|
| `make` | Compiles the library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Recompiles everything |

## Resources

- `man` pages, section 3
- The 42 Norm
- W3Schools, Stack Overflow, GeeksforGeeks and Google, for C concepts and examples
- YouTube, for visual and deeper explanations
- AI, to explore subjects in more depth.


