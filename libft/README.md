*This project has been created as part of the 42 curriculum by zalachqa.*

## Description

**Libft** is my first C library built from scratch at 1337 (42 Network). The goal of this project is to understand how standard C functions and basic data structures work under the hood by coding them myself without relying on external libraries. This library includes:

* **Standard `libc` functions:** Re-implementations of essential functions for memory manipulation, string handling, character checks, and conversions.
* **Additional utility functions:** Custom functions for string allocation, splitting, trimming, and file descriptor output.
* **Linked list functions:** Utilities to create, traverse, and manage dynamic `t_list` nodes.

Once compiled, `libft.a` serves as a personal toolkit that I can reuse in my future C projects throughout the curriculum.

---

## Library Overview

### Part 1: Libc Functions
Standard functions recreated with the `ft_` prefix:
* **Character Checks & Conversions:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
* **String Manipulation:** `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`
* **Memory Manipulation:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
* **Number Conversion:** `ft_atoi`

### Part 2: Additional Functions
Custom helper functions for string and output handling:
* **String Utilities:** `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`
* **File Descriptor Output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### Part 3: Linked List Functions
Functions to create and manage `t_list` singly linked lists:
* **Node Creation & Insertion:** `ft_lstnew`, `ft_lstadd_front`, `ft_lstadd_back`
* **List Traversal & Size:** `ft_lstsize`, `ft_lstlast`
* **Deletion & Memory Management:** `ft_lstdelone`, `ft_lstclear`
* **Iteration & Mapping:** `ft_lstiter`, `ft_lstmap`

---

## Instructions

### Compilation
To compile the library, run the following command at the root of the repository:

```bash
make
```

This compiles all `.c` files using `cc` with `-Wall -Wextra -Werror` and creates the static library `libft.a`.

### Cleaning Up
* `make clean` — removes object files (`.o`).
* `make fclean` — removes object files and `libft.a`.
* `make re` — recompiles the entire library from scratch.

### Usage
To use the library in your own C program, include the header in your code and link `libft.a` during compilation:

```c
#include "libft.h"
```

```bash
cc -Wall -Wextra -Werror main.c libft.a -o test_program
```

---

## Resources

* **Documentation & Manuals:** Linux `man` pages (`man 3 malloc`, `man 3 memcpy`, `man 3 string`, etc.) and the 42 Libft subject PDF.
* **Online Websites & Tutorials:** C programming websites and documentation covering pointer arithmetic, dynamic memory allocation, linked lists, and `ar` static libraries.
* **Peer Learning:** Collaborated with friends at 1337 to discuss edge cases, understand function behaviors, and test code.
* **AI Usage:** AI was used strictly for learning C theory (such as `void *` pointers, memory management, and integer limits) and generating edge-case test inputs to verify my functions.
