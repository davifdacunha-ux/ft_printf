*This project has been created as part of the 42 curriculum by davgonca.*

# ft_printf

> Because `ft_putnbr()` and `ft_putstr()` aren't enough.

---

## Description

`ft_printf` is a reimplementation of the C standard library function `printf()`. The goal is to reproduce its core behaviour — parsing a format string and dispatching variadic arguments to the appropriate output functions — without relying on the original.

The project is compiled into a static library (`libftprintf.a`) that can be linked into any future 42 project, eventually alongside `libft`.

The key challenge is correctly handling a variable number of arguments of different types using C's `<stdarg.h>` machinery (`va_start`, `va_arg`, `va_end`), and routing each format specifier to its dedicated output function while accurately counting the total number of characters written.

---

## Supported conversions

| Specifier | Output |
|-----------|--------|
| `%c` | Single character |
| `%s` | String (null-terminated) |
| `%p` | Pointer address in hexadecimal |
| `%d` | Signed decimal integer (base 10) |
| `%i` | Signed integer (base 10) |
| `%u` | Unsigned decimal integer (base 10) |
| `%x` | Unsigned hexadecimal (base 16, lowercase) |
| `%X` | Unsigned hexadecimal (base 16, uppercase) |
| `%%` | Literal percent sign |

---

## Algorithm and data structure

The implementation follows a **single-pass linear scan** over the format string:

1. Each character is read one at a time via an index `i`.
2. If the character is not `%`, it is written directly to stdout and the character count is incremented.
3. If a `%` is encountered, the index is advanced to read the specifier character.
4. A dispatch function (`ft_check`) receives the format string, the current index, and a pointer to the `va_list`. It uses a chain of `if/else if` conditionals to match the specifier and call the appropriate output helper (`ft_putchar`, `ft_putstr`, `ft_putnbr`, `ft_uputnbr`, `ft_puthex`, `ft_putptr`).
5. Each helper returns the number of characters it wrote, which is accumulated into the total `count`.
6. `ft_printf` returns `count` — matching the behaviour of the original `printf`.

**Why this structure?**  
A linear scan with a dedicated dispatcher is the simplest correct approach for the mandatory specifier set. It keeps `ft_printf` readable and makes the dispatch logic independently testable. The `va_list` is passed by pointer (`va_list *`) to guarantee that each `va_arg` call advances the same list state across all functions, which is required for correctness on x86-64 (System V ABI).

No dynamic memory allocation is used. All state fits in stack variables, so there are no memory leaks.

---

## Instructions

### Requirements

- `cc` with `-Wall -Wextra -Werror`
- `ar` (libtool is forbidden)
- `make`

### Compilation

```bash
make
```

This compiles all source files and archives them into `libftprintf.a` at the root of the repository.

### Linking into a project

```bash
cc your_file.c -L. -lftprintf -o your_program
```

### Makefile rules

| Rule | Effect |
|------|--------|
| `make` / `make all` | Build `libftprintf.a` |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and `libftprintf.a` |
| `make re` | `fclean` then `all` |

---

## Resources

- [printf(3) — Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg(3) — Linux manual page](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [C variadic functions — cppreference](https://en.cppreference.com/w/c/variadic)
- [42 Norm v4](https://github.com/42School/norminette)

### AI usage

Claude (claude.ai) was used during this project as a **learning and debugging aid**:

- To get a thorough explanation of variadic functions in C (`va_list`, `va_start`, `va_arg`, `va_end`) before writing any code.
- To review existing code for bugs
- To understand *why* errors occurred (linker errors, ABI behaviour) rather than to generate working code wholesale.

All code was written and understood by the author. AI was not used to produce solutions directly.
