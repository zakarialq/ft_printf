*This project has been created as part of the 42 curriculum by zalachqa.*

# ft_printf

## Description

**ft_printf** is a custom implementation of the standard C `printf()` function, developed at 1337 (42 Network). The goal of this project is to understand variadic functions in C and how formatted output works by recreating the behavior of `printf()`.

The library supports the mandatory conversions:

- **Character & String:** `%c`, `%s`
- **Pointer:** `%p`
- **Signed Integers:** `%d`, `%i`
- **Unsigned Integer:** `%u`
- **Hexadecimal:** `%x`, `%X`
- **Percent Sign:** `%%`

Once compiled, `libftprintf.a` can be reused in other C projects.

---

## Algorithm & Data Structure

The implementation processes the format string sequentially, character by character, in a single $O(n)$ pass with $O(1)$ auxiliary memory:

- **Format Parsing & Direct Streaming:** Regular characters are written directly to standard output (`write(1, ...)`) without allocating an intermediate output buffer, avoiding unnecessary memory overhead and leak risks. When `%` is encountered, the following character is checked and dispatched to a dedicated conversion router.
- **Argument Handling (`va_list`):** Variadic macros (`va_start`, `va_arg`, `va_end`) from `<stdarg.h>` retrieve arguments dynamically at runtime according to each specifier's expected type. Passing `va_list` by pointer (`va_list *`) allows helper functions to advance the argument cursor cleanly across function calls.
- **Modular Conversion & Recursive Base Conversion:** Dedicated helper functions handle each conversion type. Unsigned integers (`%u`), hexadecimals (`%x`, `%X`), and 64-bit pointer addresses (`%p`, cast to `unsigned long`) use recursive division by base (`10` or `16`) paired with fixed character lookup tables (`"0123456789abcdef"` / `"0123456789ABCDEF"`). This prints digits in the correct order while keeping recursion depth strictly bounded (at most 16–20 calls).
- **Edge Cases & Error Propagation:** Special cases such as `NULL` strings (`"(null)"`), `NULL` pointers (`"(nil)"`), `INT_MIN`, and trailing `%` characters are handled explicitly. Every helper propagates `-1` immediately if `write()` fails, ensuring `va_end` is always called and the exact printed byte count (or `-1` on error) is returned.

The main data structures used are the read-only format string (`const char *`), `va_list` for variadic argument traversal, and constant base-16 lookup strings. Sequential streaming avoids intermediate buffer management, while modular helper functions keep the conversion logic clean and maintainable.

---

## Instructions

### Compilation

Run the following command at the root of the repository:

```bash
make
```

This compiles the project using `cc` with `-Wall -Wextra -Werror` and creates the static library `libftprintf.a`, including the Libft library.

### Cleaning Up

* `make clean` — removes object files (`.o`).
* `make fclean` — removes object files and `libftprintf.a`.
* `make re` — rebuilds the library from scratch.

### Usage

Include the header in your C program:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "1337", 42);
    return (0);
}
```

Compile and link the library:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test_program
```

Run:

```bash
./test_program
```

---

## Resources

* **Documentation:** Linux `man` pages (`man 3 printf`, `man 3 stdarg`) and the 42 `ft_printf` subject.
* **Online References:** C documentation covering variadic functions, format specifiers, pointers, and hexadecimal conversion.
* **AI Usage:** AI was used to understand variadic functions (`va_list`, `va_start`, `va_arg`, `va_end`), clarify C concepts, and assist with project documentation and learning. It served as a learning aid rather than a replacement for understanding the implementation.