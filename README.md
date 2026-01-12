*This activity has been created as part of the 42 curriculum by aalorsan.*

# ft_printf

## Description

**ft_printf** is a custom implementation of the standard C function `printf`.  
It supports printing characters, strings, signed and unsigned integers, hexadecimal numbers (lowercase and uppercase), pointers, and the percent literal `%`.  

The project strengthens understanding of:

- Variadic functions (`stdarg.h`)  
- Memory and string handling  
- Number conversion and formatting  
- Proper return value management  

This project follows **42 Norminette rules** and serves as a foundation for future C projects requiring formatted output.
## Instructions
### Compilation

To compile the library and/or testing executable:

```bash
make
```

This will generate the static library:

```sh
libftprintf.a
```

### Cleaning

Remove object files:
```sh
make clean
```

Remove object files and the library:
```sh
make fclean
```

Recompile everything:
```sh
make re
```
### Usage

Include the header file in your source code:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```sh
cc main.c ft_printf.a -o main
```

Call the function in your code (example):

```c
ft_printf("Hello %s! Number: %d\n", "World", 42);
```

## Library Content 
The ft_printf library contains functions to handle formatted output.

### Supported Format Specifiers 

`%c` → print a single character  
`%s` → print a string  
`%p` → print a pointer address in hexadecimal  
`%d` / `%i` → print signed integers  
`%u` → print unsigned integers  
`%x` → print hexadecimal (lowercase)  
`%X` → print hexadecimal (uppercase)  
`%%` → print a percent sign  

The function returns the **total number of characters printed**, just like the original `printf`.  
Handles edge cases such as NULL strings, zero values, negative numbers, and large integers.

### Technical Choices :

    Written in C following Norminette rules

    No forbidden functions used

    Careful memory allocation and deallocation

    Modular design using helper functions for each format specifier

    Variadic functions (stdarg.h) used to handle variable arguments

    Format parsing algorithm ensures correct and efficient output

### Algorithm Overview:

    Iterate through the format string character by character.

    On encountering %, identify the next character as a format specifier.

    Retrieve the corresponding argument using va_arg.

    Convert the argument to a string representation if needed.

    Print the argument and update the character count.

    Continue until the end of the format string.

This design ensures modularity, correct handling of variable arguments, and output matching standard printf.

## Resources 

### References
 
    Linux manual pages (man printf, man stdarg).

    https://youtu.be/7Sph8JlRo0g?si=Sph7HgCosmz0fW9U

    C standard library documentation.

    Tutorials and articles on variadic functions and format specifiers.

### Use of AI
AI tools were used only as learning support, specifically to:

    Explain variadic functions and format parsing

    Suggest algorithmic approaches and helper function organization

    Clarify expected behavior for certain specifiers

All code was written, tested, and debugged manually. AI was not used to generate final code.
