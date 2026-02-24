## ft_printf

`ft_printf` is a re-implementation of the standard C `printf` function.  
It provides formatted output to the standard output using a subset of the original `printf`’s conversion specifiers, while respecting the 42/1337 Norm and project constraints.

---

### 📌 Project Overview

- **School**: 1337 / 42 Network  
- **Language**: C  
- **Output**: Static library `libftprintf.a`  
- **Objective**:  
  - Recreate a simplified `printf` that handles formatted output.
  - Gain a deeper understanding of variadic functions, type handling, and low-level output.

---

### ✅ Supported Conversion Specifiers

The function prototype is:

```c
int ft_printf(const char *fmt, ...);
```

Supported specifiers:

- **`%c`**: print a single character  
- **`%s`**: print a string  
- **`%d` / `%i`**: print a signed decimal integer  
- **`%u`**: print an unsigned decimal integer  
- **`%x`**: print an unsigned hexadecimal number (lowercase)  
- **`%X`**: print an unsigned hexadecimal number (uppercase)  
- **`%p`**: print a pointer address in hexadecimal (with `0x` prefix)  
- **`%%`**: print a literal `%` character  

Each call to `ft_printf` returns **the number of characters printed**, similar to the original `printf`.

---

### 🧠 Concepts Learned

- **Variadic Functions (`stdarg.h`)**
  - Using `va_list`, `va_start`, `va_arg`, and `va_end` to handle an unknown number of arguments.
  - Understanding how format strings drive type extraction and dispatching.

- **Formatted Output Logic**
  - Parsing a format string character by character.
  - Detecting and interpreting conversion specifiers (e.g. `%d`, `%s`, `%x`).
  - Dispatching work to helper functions like `ft_putnbr`, `ft_putnbr_u`, `ft_putnbr_x`, etc.

- **Number Bases & Representation**
  - Converting integers to different bases (decimal, hexadecimal).
  - Handling lowercase vs uppercase hexadecimal (`%x` vs `%X`).
  - Working with pointers and printing their addresses correctly.

- **Low-Level I/O (`write`)**
  - Using the `write` system call for all output instead of relying on `printf`.
  - Building higher-level behavior (formatted output) on top of low-level primitives.

- **Static Libraries & Makefile**
  - Compiling multiple `.c` files into `.o` object files.
  - Creating a static library `libftprintf.a` using `ar` and `ranlib`.
  - Managing builds using a `Makefile` with standard targets (`all`, `clean`, `fclean`, `re`).

- **Code Organization & Modularity**
  - Splitting functionality into clear helper functions:
    - Characters: `ft_putchar`
    - Strings: `ft_putstr`
    - Signed integers: `ft_putnbr`
    - Unsigned integers: `ft_putnbr_u`
    - Hexadecimal: `ft_putnbr_x`, `ft_putnbrxx`
    - Pointers: `ft_putnbr_ptr`
  - Centralizing prototypes and includes in `libftprintf.h`.

- **Norm Compliance & Robustness**
  - Respecting the 42 Norm (function length, naming, forbidden functions, etc.).
  - Handling edge cases such as:
    - `NULL` strings.
    - Zero values in different bases.
    - `%` at the end of the format string.

---

### 🛠 Building the Project

Make sure you are inside the `ft_printf1337` directory, then run:

```bash
make
```

This will:

- Compile all `.c` files into `.o` object files.
- Create the static library:

```bash
libftprintf.a
```

Available Makefile targets:

- **`make`** or **`make all`**: build the library.
- **`make clean`**: remove object files.
- **`make fclean`**: remove object files and the library.
- **`make re`**: rebuild everything from scratch.

---

### 📦 Using `ft_printf` in Your Project

1. **Include the header** in your source file:

   ```c
   #include "libftprintf.h"
   ```

2. **Link the library** when compiling:

   ```bash
   gcc main.c libftprintf.a -o my_program
   ```

3. **Example `main.c`**:

   ```c
   #include "libftprintf.h"

   int main(void)
   {
       int count;

       count = ft_printf("Hello %s! Number: %d, Hex: %x, Ptr: %p, Percent: %%\n",
                         "world", 42, 42, &count);
       ft_printf("Printed %d characters above.\n", count);
       return 0;
   }
   ```

---

### 🧪 Testing

- Compare `ft_printf` behavior and return values with the original `printf`:
  - Different format strings.
  - Edge cases (negative numbers, zero, large numbers, NULL pointers/strings).
- Use custom test files or public `printf` testers from the 42 community to validate:
  - Correct output.
  - Correct return value (number of printed characters).
  - No crashes or undefined behavior for the required specifiers.

---

### 📚 Conclusion

This project was an opportunity to:

- Dive deeper into **variadic functions** and **format string parsing**.
- Practice **low-level programming** by building formatted output on top of `write`.
- Improve **code structure**, **modularity**, and **Makefile** skills.
- Prepare for larger projects at 1337/42 that rely on solid, reusable libraries.
