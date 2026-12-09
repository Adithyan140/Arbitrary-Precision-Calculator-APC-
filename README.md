# 🧮 Arbitrary Precision Calculator (APC)

A command-line calculator written in **C** that performs **addition, subtraction, multiplication and division on integers of any length**, far beyond what `int` or `long long` can hold. Each number is stored digit by digit in a **doubly linked list**, and the arithmetic is done the way you would on paper.

---

## ✨ Features

- ➕ Addition, ➖ Subtraction, ✖️ Multiplication, ➗ Division
- Works with arbitrarily large integers (limited only by memory)
- Handles **positive and negative** operands (`+123`, `-456`)
- Division edge cases: dividend smaller than divisor gives `0`, division by zero gives an error
- Clean modular design: one source file per operation

---

## 🧠 How It Works

Every digit is a node in a doubly linked list:

```c
typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
} apc;
```

Example: `12345` is stored as `1 <-> 2 <-> 3 <-> 4 <-> 5` (head at `1`, tail at `5`).

| Operation | Approach |
|-----------|----------|
| **Addition** | Walk both lists from the **tail** (least significant digit), add digit by digit with carry, and insert each result digit at the **front** of the result list |
| **Subtraction** | Compare the numbers with `checking()`, subtract the smaller from the larger from the tail with borrow, and negate the result if the first number was smaller |
| **Multiplication** | Multiply by each digit of the second number (shifted with trailing zeros), then add the partial products using `Addition()` |
| **Division** | Long division: bring down digits into a working list and repeatedly subtract the divisor, counting how many times it fits to get each quotient digit |

Signs are stripped from the operands in `main.c`, and the final sign is applied to the first digit of the result.

---

## 📁 Project Structure

```
.
├── main.c              # Argument parsing, sign handling, operation dispatch
├── apc.h               # Node structure, return codes, prototypes
├── Addition.c          # Addition
├── SUbtraction.c       # Subtraction + checking() (compare two numbers)
├── Multiplication.c    # Multiplication
├── Division.c          # Division
├── insert_at_first.c   # Insert node at head of list
├── insert_at_last.c    # Insert node at tail of list
├── printlist.c         # Print result list
├── delete.c            # Free an entire list
└── README.md
```

---

## 🔧 Build

Requires `gcc` (Linux / WSL / macOS).

```bash
gcc main.c Addition.c SUbtraction.c Multiplication.c Division.c \
    insert_at_first.c insert_at_last.c printlist.c delete.c -o a.out
```

---

## 🚀 Usage

```bash
./a.out <number1> <operator> <number2>
```

| Operator | Operation |
|----------|-----------|
| `+` | Addition |
| `-` | Subtraction |
| `x` | Multiplication (use `x`, because `*` is expanded by the shell) |
| `/` | Division |

### Examples

```bash
./a.out +123456789123456789 + +987654321987654321
./a.out +1000 - +999
./a.out -25 x +4
./a.out +144 / +12
```

> Operands carry an explicit sign (`+` or `-`) as the first character, as the sign handling in `main.c` expects.

### Messages

| Situation | Output |
|-----------|--------|
| Wrong number of arguments | `Error: Required number of argument is less` |
| Unknown operator | `Error : Invalid operator` |
| Empty operand list | `INFO : List is empty` |
| Dividend smaller than divisor | `RESULT = 0` |
| Divide by zero | `ERROR: Division by zero` |

---

## ⚠️ Known Limitations / Future Improvements

- **Integers only**: no decimal or floating-point support.
- **No input validation**: non-digit characters in the operands are not rejected.
- Operands are expected to start with an explicit `+` or `-` sign.
- `main.c` re-calls the operation function inside the `else if` chain to test the return code. Store the return value in a variable once and branch on it instead.
- Memory allocated for the lists is not freed before exit; `delete()` is available for this.
- `Subtraction()` modifies its input list while borrowing; copying first would make it side-effect free.
- In `Addition()`, the branches where only one list has digits left do not reduce a carry result of `10` to a digit, so a carry out of a longer operand (e.g. `999 + 1`) should be tested and fixed.
- Ideas: unit tests, a `Makefile`, support for `%` and `^`, and reading operands without requiring a sign.

---

## 👥 Authors

Add your name / team here.

## 📝 License

Released under the [MIT License](LICENSE). *(Add a `LICENSE` file or change this to suit your project.)*
