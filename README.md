# 🧮 Arbitrary Precision Calculator

A C-based Arbitrary Precision Calculator that performs arithmetic operations on very large integers using doubly linked lists.

## 📌 Overview

The Arbitrary Precision Calculator (APC) is designed to perform arithmetic operations on integers that may exceed the range supported by standard C integer data types.

The project represents each digit of a number as a node in a doubly linked list. Arithmetic operations are performed digit-by-digit using linked-list operations.

## ✨ Features

- Addition of large integers
- Subtraction of large integers
- Multiplication of large integers
- Division of large integers
- Positive and negative number support
- Input validation
- Number comparison
- Leading-zero removal
- Division-by-zero handling
- Zero-result handling
- Doubly linked list implementation
- Command-line interface
- Makefile-based compilation

## 🛠️ Technologies Used

- C Programming
- Doubly Linked Lists
- Dynamic Memory Allocation
- Pointers
- Command-Line Arguments
- GCC
- Makefile

## ➕ Supported Operations

| Operator | Operation |
|----------|-----------|
| `+` | Addition |
| `-` | Subtraction |
| `x` / `X` | Multiplication |
| `/` | Division |

## ▶️ How to Run

The program accepts three command-line arguments:

```bash
./apc.exe <number1> <operator> <number2>
```

### Examples

#### Addition

```bash
./apc.exe 12345678901234567890 + 98765432109876543210
```

#### Subtraction

```bash
./apc.exe 99999999999999999999 - 123456789
```

#### Multiplication

```bash
./apc.exe 12345678901234567890 x 987654321
```

#### Division

```bash
./apc.exe 1000000000000000000 / 10
```

### Negative Numbers

Negative numbers are also supported:

```bash
./apc.exe -500 + 200
```

```bash
./apc.exe -500 x 20
```

## 🧠 Implementation

Each digit of an input number is stored in a node of a doubly linked list.

For example:

```text
12345

1 <-> 2 <-> 3 <-> 4 <-> 5
```

The list contains both `prev` and `next` pointers, allowing the program to traverse the number from either direction.

### Addition

Addition starts from the least significant digits and processes each digit while maintaining a carry.

```text
Digit + Digit + Carry
        ↓
    Result Digit
        ↓
      Carry
```

### Subtraction

Subtraction is performed from the least significant digit while handling borrow operations.

The numbers are compared before subtraction so that the correct magnitude and sign can be determined.

### Multiplication

Multiplication is performed digit-by-digit.

Partial multiplication results are generated and shifted according to the position of the digit. The intermediate results are then added together.

### Division

Division is implemented using repeated subtraction.

The quotient is incremented while the remaining value is greater than or equal to the divisor.

## 🔢 Number Handling

The calculator supports:

- Numbers without a sign
- Explicit positive numbers using `+`
- Negative numbers using `-`
- Numbers containing leading zeros

Leading zeros are removed before performing the arithmetic operation.

For example:

```text
0000123
```

is treated as:

```text
123
```

## ⚠️ Input Validation

The program validates:

- Number of command-line arguments
- Valid numeric input
- Valid sign
- Valid arithmetic operator
- Empty numbers
- Division by zero

Invalid input produces an appropriate error message.

## 📁 Project Structure

```text
Arbitrary-Precision-Calculator/
│
├── APC.c
├── APC.h
├── addition.c
├── subtraction.c
├── multiplication.c
├── division.c
├── list.c
├── validate.c
└── makefile
```

### File Description

| File | Purpose |
|------|---------|
| `APC.c` | Main program and operation selection |
| `APC.h` | Structures, function declarations and status definitions |
| `addition.c` | Addition implementation |
| `subtraction.c` | Subtraction implementation |
| `multiplication.c` | Multiplication implementation |
| `division.c` | Division implementation |
| `list.c` | Linked-list creation, insertion, comparison and display |
| `validate.c` | Command-line input validation |
| `makefile` | Build and clean commands |

## 🔨 Compilation

The project includes a Makefile.

Build the project using:

```bash
make
```

This compiles the source files and creates:

```text
apc.exe
```

To remove generated object files and the executable:

```bash
make clean
```

## 🎯 Learning Outcomes

This project provided practical experience with:

- Doubly linked lists
- Dynamic memory allocation
- Pointer manipulation
- Command-line arguments
- Arithmetic algorithms
- Modular programming in C
- Input validation
- Makefile usage
- Handling large numbers without standard integer data types

## 🚀 Future Scope

Possible improvements include:

- Optimizing the division algorithm
- Improving memory management
- Adding more arithmetic operations
- Improving execution efficiency
- Adding automated test cases
- Providing a more user-friendly interface

## 👤 Author

**Shree Vathsa**

GitHub: [@Shreevathsa07](https://github.com/Shreevathsa07)
