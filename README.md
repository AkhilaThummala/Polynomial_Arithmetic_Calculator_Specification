# Polynomial Arithmetic Calculator in C

A menu-driven Polynomial Arithmetic Calculator developed using **C Programming and Singly Linked Lists**. The application allows users to create and manipulate polynomials dynamically and perform mathematical operations such as addition, subtraction, multiplication, and evaluation.

## Project Overview

This project implements polynomial arithmetic using a dynamically allocated Singly Linked List. Each node represents a polynomial term containing its coefficient, exponent, and pointer to the next node.

Polynomial terms are maintained in descending order of exponents, allowing efficient insertion and arithmetic operations.

The application also provides a file-based history management system to save and view previously performed operations.

## Features

- **Polynomial Creation:** Dynamically create two polynomials by inserting coefficients and exponents.
- **Polynomial Addition:** Add two polynomials and combine terms with matching exponents.
- **Polynomial Subtraction:** Subtract one polynomial from another.
- **Polynomial Multiplication:** Multiply two polynomials using cross-term multiplication.
- **Polynomial Evaluation:** Calculate the numerical value of a polynomial for a given value of x.
- **Polynomial Display:** Display polynomials in standard mathematical notation.
- **History Management:** Save previously performed arithmetic operations in a text file.
- **View History:** Display previously saved operations.
- **Delete History:** Clear the stored operation history.
- **Dynamic Memory Management:** Allocate and deallocate linked-list nodes dynamically.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Compiler:** GCC
- **Libraries:** stdio.h, stdlib.h, math.h
- **File Handling:** File operations using fopen(), fprintf(), fgetc(), and fclose().

## Project Structure

```text
Polynomial-Arithmetic-Calculator/
│
├──polynomial-operations.webp
├──evaluation-history.webp
├── main.c          # Main program and operation control
├── header.h        # Structure definitions and function declarations
├── menu.c          # Menu-driven interface
├── linkedlist.c    # Node creation, insertion and memory management
├── addition.c      # Polynomial addition
├── sub.c           # Polynomial subtraction
├── mul.c           # Polynomial multiplication
├── eval.c          # Polynomial evaluation
├── display.c       # Polynomial display formatting
├── save.c          # Save operations to history file
├── history.c       # Display operation history
├── delhistory.c    # Clear operation history
│
├── history.txt     # Generated history file
└── README.md       # Project documentation
```

## Data Structure

The project uses a Singly Linked List to represent polynomial expressions.

Each node contains:

```c
typedef struct sll
{
    int coeff;
    int exp;
    struct sll *next;
} SLL;
```

**Example:**

Consider the polynomial:

P(x) = 3x³ + 4x² + 5



Its linked-list representation is:

```text
+------+-----+------+
|  3   |  3  |   ------>
+------+-----+------+
                    |
                    v
+------+-----+------+
|  4   |  2  |   ------>
+------+-----+------+
                    |
                    v
+------+-----+------+
|  5   |  0  | NULL |
+------+-----+------+
```

Each node stores a coefficient and its corresponding exponent.

## Compilation and Execution

### 1. Clone the Repository

```bash
git clone https://github.com/AkhilaThummala/AkhilaThummala-Polynomial_Arithmetic_Calculator_Specification.git
```

### 2. Navigate to the Project Directory

```bash
cd Polynomial-Arithmetic-Calculator
```

### 3. Compile the Program

```bash
gcc -Wall -Wextra -std=c11 main.c menu.c linkedlist.c addition.c sub.c mul.c eval.c display.c save.c history.c delhistory.c -lm -o poly_calc
```

### 4. Run the Application

```bash
./poly_calc
```

## Operations Available

| Option | Operation                     |
| :----: | ----------------------------- |
|    1   | Insert term into Polynomial 1 |
|    2   | Insert term into Polynomial 2 |
|    3   | Display both polynomials      |
|    4   | Polynomial Addition           |
|    5   | Polynomial Subtraction        |
|    6   | Polynomial Multiplication     |
|    7   | Polynomial Evaluation         |
|    8   | View Operation History        |
|    9   | Delete Operation History      |
|    0   | Exit                          |

## Sample Mathematical Operations

Consider the following two polynomials:

P1(x) = 3x³ + 4x² + 5

P2(x) = 2x² + x + 2

**Addition**

P1(x) + P2(x) = 3x³ + 4x² + 5 + 2x² + x + 2
              = 3x³ + 6x² + x + 7

**Subtraction**

P1(x) - P2(x) = 3x³ + 4x² + 5 - (2x² + x + 2)
              = 3x³ + 4x² + 5 - 2x² - x - 2
              = 3x³ + 2x² - x + 3

**Multiplication**

P1(x) × P2(x) = (3x³ + 4x² + 5) × (2x² + x + 2)

= 6x⁵ + 3x⁴ + 6x³ + 8x⁴ + 4x³ + 8x² + 10x² + 5x + 10

= **6x⁵ + 11x⁴ + 10x³ + 18x² + 5x + 10**

**Evaluation**

For P1(x), when x = 2:

P1(2) = 3(2³) + 4(2²) + 5

P1(2) = 45

## Learning Outcomes

Through this project, the following concepts are implemented and practised:

- Dynamic memory allocation using malloc() and free().
- Singly Linked List implementation and traversal.
- Insertion of nodes in sorted order.
- Pointer manipulation and linked-list operations.
- Modular programming using multiple C source files.
- Implementation of mathematical algorithms.
- File handling and persistent operation history.
- Memory management in C.

## Program Output

### Polynomial Arithmetic Operations

<img width="467" height="947" alt="Screenshot 2026-12-19 184449" src="https://github.com/user-attachments/assets/98b37b51-1563-4338-abb9-c017abea0316" />


### Polynomial Evaluation and History
<img width="817" height="880" alt="Screenshot 2026-12-19 184533" src="https://github.com/user-attachments/assets/e71f4ddf-9c8d-48d1-acb8-f1f2d7aac57f" />


## Author

**Thummala Akhila**

