# 01. Getting Started with C

## 1. Introduction

C is a general-purpose programming language developed by Dennis Ritchie in the early 1970s. It is widely used for system programming and application development.

## 2. Features of C

- **Simple:** Easy to understand and learn.
- **Fast:** Provides efficient execution.
- **Portable:** Programs can run on different platforms with minor changes.
- **Structured:** Supports functions and modular programming.
- **Flexible:** Supports pointers and memory management.
- **Rich Library:** Provides many built-in functions.

## 3. Basic Structure of a C Program

A C program generally contains the following parts:

1. **Header Files:** Include required library functions.
2. **main() Function:** Execution of the program starts here.
3. **Statements:** Instructions written to perform tasks.
4. **return 0:** Indicates successful program execution.

**Example:**

```c
#include <stdio.h>

int main() {
    printf("Hello, World!");
    return 0;
}
```

## 4. Comments in C

Comments are used to explain the code. They are ignored by the compiler.

**Types of Comments:**

- **Single-line comment:** Starts with `//`.

```c
// This is a single-line comment
```

- **Multi-line comment:** Starts with `/*` and ends with `*/`.

```c
/* This is a
   multi-line comment */
```

## 5. Header Files in C

Header files contain declarations of library functions, macros and other definitions. They are included using the `#include` directive.

**Common Header Files:**

| Header File | Purpose |
|---|---|
| `stdio.h` | Input and output functions |
| `stdlib.h` | Memory allocation and utility functions |
| `string.h` | String handling functions |
| `math.h` | Mathematical functions |
| `ctype.h` | Character handling functions |

**Example:**

```c
#include <stdio.h>
```
