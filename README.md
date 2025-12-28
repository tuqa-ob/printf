*This activity has been created as part of
the 42 curriculum by tobaidat*

## Description
In this program we recreate the behavior of the original `printf()` function from the C standard library.

This project helps in understanding:
- Variadic functions
- Formatting output
- Low-level output using `write()`

The result is a static library called `libftprintf.a` that contains the function `ft_printf()`.

## Instructions
to use `ft_printf()` :
1. compile the library by run:
```bash
make
```
This will create libftprintf.a
2. Include the header in your code,In any C file where you want to use ft_printf, add:
```bash
#include "ft_printf.h"
```
3. To compile the program with the library:
```bash
cc main.c -L. -lftprintf -o my_program
```
4. Run your program:
```bash
./my_program
```
Other commands:
```bash
make clean
make fclean
make re
```

## Resources
- man page
- 42 instructions
- AI to learn the concept of variadic functions

## library overview
ft_printf.c  ft_putchar_count.c  ft_putnbr_count.c  ft_putstr_count.c
ft_puthex_count.c   ft_putptr_count.c  ft_putunsigned_count.c


