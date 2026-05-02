*This project has been created as part of the 42 curriculum by henirako.*

## Description

**libft** is a library written in the C programming language, developed as part of the libft project at 42 school.  
The main goal of this project is to create a set of additional utility functions to better understand the internal workings of C, memory management, and good programming practices.  
This library is intended to be reused in future projects as a solid and reliable foundation.  

It contains implementations of standard C library functions (Libc functions), additional helper functions, and linked list management functions.



**libft** provides three main categories of functions:

1. **Libc Functions**  
   Reimplementations of standard C library functions, such as:
   - Character checks: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`  
   - String operations: `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`  
   - Memory operations: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`  
   - Conversions: `ft_toupper`, `ft_tolower`, `ft_atoi`, `ft_calloc`  

2. **Additional Functions**  
   Utility functions to simplify common tasks and output operations, such as:
   - String manipulation: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`  
   - File descriptor output: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`  

3. **Linked List Functions**  
   Functions for creating and managing linked lists:
   - Creation and addition: `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`  
   - Access and size: `ft_lstsize`, `ft_lstlast`  
   - Deletion and cleanup: `ft_lstdelone`, `ft_lstclear`  
   - Iteration and mapping: `ft_lstiter`, `ft_lstmap`  

> These functions provide a solid foundation for future C projects, combining standard library features, useful utilities, and dynamic data structures in one reusable library.

## Instructions

### Installation and Setup

Clone the repository:
```bash
git clone git@vogsphere.42antananarivo.mg:vogsphere/intra-uuid-70ff14d8-daa2-4a6f-a80f-f39927dbd56a-7176541-henirako libft
```
```bash
cd libft
```
Build the project using the Makefile:
```bash
make
```

### Why Use Make

`make` automates the build process by only compiling what has changed, saving time and avoiding errors.  
It also provides convenient commands like `make clean`, `make fclean`, and `make re` to manage builds efficiently.

### Cleaning the Build

- `make clean`  
  Removes temporary files like object files (`*.o`) without deleting the executable.  

- `make fclean`  
  Removes everything `clean` does **plus** the executable, for a full reset.  

- `make re`  
  Performs a full rebuild by doing `fclean` first, then recompiling everything.

### Usage

To use **libft** in your project, include the library header:

```c
#include "libft.h"
```
### Compilation

Before using the library, make sure to build it using make in the libft folder. This will generate the static library libft.a.

To compile your program with the library:
```bash
# Compile a single source file
cc -Wall -Wextra -Werror main.c libft/libft.a -o my_program

# Compile multiple source files
cc -Wall -Wextra -Werror *.c libft/libft.a -o my_program
```

### Execution

After compiling your program with **libft**, you can run it like any other executable:

```bash
./my_program
```

## Resources

**References:**  
- [Wikipedia](https://fr.wikipedia.org/wiki/Wikip%C3%A9dia:Accueil_principal)
- [IBM](https://www.ibm.com/fr-fr)
- [Linux manual page](https://man7.org/)
- [W3school](https://www.w3schools.com)  
- [Ubuntu Manpage](https://manpages.ubuntu.com/)
- [GeeksforGeeks](https://www.geeksforgeeks.org/)
- [Openclassrooms](https://openclassrooms.com/fr/courses/19980-apprenez-a-programmer-en-c)


**Tutorials (Youtube) and articles on:**  
- Memory management in C  
- String handling functions  
- Linked lists and dynamic data structures
 

### Use of AI

AI was used to:

- Clarification of theoretical concepts related to the C language

- Assistance with understanding functions (definition, purpose, and behavior)

- Assistance à la rédaction, à la traduction, ainsi qu’à la correction des fautes d’orthographe et de grammaire du fichier README

No portion of code was copied directly without understanding or adaptation

## Additional Sections

### Features

- Reimplementation of common **C standard library functions**  
- Additional utility functions for **string manipulation**, **memory management**, and **output**  
- Linked list management functions for dynamic data structures  
- Fully compatible with **42 coding standards** (`-Wall -Wextra -Werror`)  

### Usage Examples

```c
#include "libft.h"
#include <stdio.h>

int main(void)
{
    char *str = "Hello, Libft!";
    char *sub = ft_substr(str, 7, 5);

    printf("Substring: %s\n", sub);
    free(sub);

    int number = ft_atoi("42");
    printf("Number: %d\n", number);

    return 0;
}
```
Technical Choices

- Static Library (libft.a) used for easy linking in future projects

- Functions implemented from scratch, without relying on external libraries

- Memory management handled carefully using malloc, free, and calloc

- Modular design: functions grouped into Libc, Additional, and Linked List categories

- Tested rigorously to follow 42 coding standards and prevent memory leaks
