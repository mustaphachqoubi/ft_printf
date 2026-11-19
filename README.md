*This project has been created as part of the 42 curriculum by muchqoub.*

# ft_printf

## Description

**ft_printf** is a 1337 (42 Network) project whose goal is to recode the C function `printf` from scratch. It teaches how variadic functions work and how to only use `write` for output.

It handles these conversions: `%c` `%s` `%p` `%d` `%i` `%u` `%x` `%X` `%%`, and returns the number of characters printed. The result is a static library, `libftprintf.a`.

## Instructions

```bash
make        # builds libftprintf.a
make clean  # removes object files
make fclean # removes object files and the library
make re     # rebuilds everything
```

Use it in your code:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s, number %d, hex %x\n", "world", 42, 42);
    return (0);
}
```

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test && ./test
```

## Algorithm and Data Structure

`ft_printf` reads the format string once, character by character. A normal character is printed directly with `write`. When a `%` is found, the next character goes to `ft_print_conversion`, which calls the matching function (`ft_print_char`, `ft_print_str`, `ft_print_ptr`, `ft_print_number`, `ft_print_hex`). Each function returns the number of characters it wrote, and these are added up into the final return value. If `write` fails, `-1` is returned.

The only data structure is `va_list`, which gives access to the variadic arguments one by one. No dynamic allocation is used, so there are no leaks.

**Why this design:**
- Single pass, so it runs in O(n).
- One small function per conversion keeps the code modular and Norm-compliant.
- Numbers (`%d`, `%i`, `%u`) and hexadecimal (`%x`, `%X`, `%p`) are printed recursively: divide by the base, then print the remainder. This needs no buffer.
- `%u` and `%p` use `long` and `unsigned long`, so large values like `UINT_MAX` and `INT_MIN` print correctly.

## Resources

- [`printf(3)` man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [`stdarg(3)` man page](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [stackoverflow](https://stackoverflow.com/)

**AI usage:** it was used to help write this README.

