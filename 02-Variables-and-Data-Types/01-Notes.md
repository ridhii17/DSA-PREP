# Chapter 2: Variables & Data Types

## 1. Boilerplate Code in C++

Boilerplate code refers to the basic structure of code that is commonly required to write and execute a C++ program.

### Basic C++ Structure

```cpp
#include <iostream>
using namespace std;

int main() {

    // Write your code here

    return 0;
}
```

### Explanation

**1. #include <iostream>**

- It is a preprocessor directive.
- It includes the input/output stream header file.
- It allows us to use `cin` and `cout`.

**2. using namespace std;**

- It allows us to use standard C++ library names without writing `std::` every time.
- `std` is the standard C++ namespace.

**3. int main()**

- Main function is the starting point of execution of a C++ program.
- Program execution begins from main().

**4. return 0;**

- Indicates successful termination of the program.
- Returns control to the operating system.

### Important Interview Question

**Q. What is boilerplate code?**

Boilerplate code is the standard basic structure that is repeatedly used in programs.

---

## 2. How Does Code Run?

A C++ program passes through different stages before producing output.

### Execution Flow

Source Code → Compiler → Executable File → Output

### Step 1: Source Code

- The programmer writes code in a `.cpp` file.
- Example: `code.cpp`

### Step 2: Compiler

- The compiler translates C++ source code into machine code.
- It checks the code for compilation errors.

### Step 3: Executable File

- The compilation process produces an executable file.
- On Windows, it commonly has an `.exe` extension.

### Step 4: Output

- The executable file runs and produces the expected output.

### Important Interview Question

**Q. What is a compiler?**

A compiler is a program that translates source code written in a programming language into machine code or another lower-level representation.

---

## 3. Preprocessor Directives

### Definition

Preprocessor directives are instructions processed before the actual compilation of a C++ program.

They begin with the `#` symbol.

### Common Preprocessor Directives

| Directive | Purpose |
|---|---|
| #include | Includes header files |
| #define | Defines macros |
| #ifdef | Checks whether a macro is defined |
| #ifndef | Checks whether a macro is not defined |
| #endif | Ends a conditional preprocessing block |

### Example 1: Include Header File

```cpp
#include <iostream>
```

This includes the input/output stream header.

### Example 2: Define Macro

```cpp
#include <iostream>
#define PI 3.14

using namespace std;

int main() {

    cout << PI << endl;

    return 0;
}
```

Output:

```text
3.14
```

### Important Points

- Preprocessor directives start with `#`.
- They are processed before compilation.
- They generally do not require a semicolon.
- `#include` is used to include header files.
- `#define` is used to define macros.

---

## 4. Main Function

### Definition

The main() function is the entry point of a C++ program.

Execution starts from the main function.

### Syntax

```cpp
int main() {

    return 0;
}
```

### Explanation

- `int` represents the return type.
- `main` is the function name.
- `()` represents the function parameter list.
- `{ }` contain the function body.
- `return 0` indicates successful execution.

### Important Interview Questions

**Q1. Where does C++ program execution start?**

Execution starts from the main() function.

**Q2. Why do we use return 0?**

It indicates successful program termination.

**Q3. Can we write a C++ program without main()?**

A standard hosted C++ program requires a main() entry point.

---

## 5. Namespace

### Definition

A namespace is a declarative region that provides a scope for identifiers such as variables, functions and classes.

It helps avoid naming conflicts.

### Standard Namespace

The standard C++ namespace is called `std`.

### Example 1: Without using namespace std

```cpp
#include <iostream>

int main() {

    std::cout << "Hello World";

    return 0;
}
```

Here, `std::cout` accesses cout from the standard namespace.

### Example 2: With using namespace std

```cpp
#include <iostream>
using namespace std;

int main() {

    cout << "Hello World";

    return 0;
}
```

Here, we don't need to write `std::` repeatedly.

### Important Interview Question

**Q. What is std in C++?**

`std` is the standard namespace that contains standard library components such as cout, cin, string and vector.

**Note:** In larger projects, using explicit `std::` qualification is often preferred to avoid naming conflicts.

---

## 6. Variables in C++

### Definition

A variable is a named memory location used to store data.

Its value can change during program execution.

### Example

```cpp
int a = 10;
int b = 5;
```

Here:

- `a` is a variable.
- `b` is a variable.
- `10` and `5` are literals.

### Variable Declaration

Creating a variable by specifying its data type and name.

Example:

```cpp
int age;
```

### Variable Initialization

Assigning an initial value to a variable.

Example:

```cpp
int age = 20;
```

### Variable Assignment

Changing the value of an existing variable.

Example:

```cpp
int a = 10;

a = 20;
```

Now the value of a is 20.

### Literals

Literals are fixed values written directly in the program.

Examples:

```cpp
10
3.14
'A'
"Hello"
true
```

### Important Difference

| Variable | Literal |
|---|---|
| Named storage location | Fixed value written in code |
| Value can change | Represents a specified value |
| Example: age | Example: 20 |

### Example from Course

```cpp
int a = 10, b = 5;

cout << 2 * (a + b);
```

Output:

```text
30
```

---

## 7. Comments in C++

Comments are explanatory statements written inside a program.

They are ignored by the compiler and are not executed.

### Types of Comments

**1. Single-Line Comments**

Syntax:

```cpp
// This is a single-line comment
```

Example:

```cpp
// Print Hello World
cout << "Hello World";
```

**2. Multi-Line Comments**

Syntax:

```cpp
/*
This is a
multi-line comment.
*/
```

Example:

```cpp
/*
This program
prints Hello World.
*/

cout << "Hello World";
```

### Difference

| Single-Line | Multi-Line |
|---|---|
| Uses // | Uses /* */ |
| Generally for one line | Can cover multiple lines |

### Important Interview Question

**Q. Are comments executed by the compiler?**

No. Comments are ignored during compilation.

---

## 8. Input in C++

C++ provides `cin` to accept input from the user.

### Syntax

```cpp
cin >> variable;
```

### Example

```cpp
#include <iostream>
using namespace std;

int main() {

    int age;

    cout << "Enter age: ";

    cin >> age;

    cout << "Your age is: " << age;

    return 0;
}
```

### Output Example

```text
Enter age: 21
Your age is: 21
```

### Multiple Inputs

We can accept multiple values using one cin statement.

```cpp
int a, b;

cin >> a >> b;
```

### Important Operators

| Operator | Purpose |
|---|---|
| << | Insertion operator, commonly used with cout |
| >> | Extraction operator, commonly used with cin |

### Important Interview Question

**Q. What is cin in C++?**

`cin` is the standard input stream object used to receive input from the user.

---

## 9. Naming Conventions

Naming conventions are rules and guidelines used to name variables, functions and other identifiers.

### Rules for Naming Variables

1. A name should start with a letter or underscore.
2. A name can contain uppercase letters.
3. A name can contain lowercase letters.
4. A name can contain digits from 0 to 9.
5. A name can contain underscores.
6. A name cannot contain spaces.
7. A name cannot be a reserved keyword.
8. C++ is case-sensitive.

### Valid Names

```cpp
age
studentName
student_name
_age
number1
totalMarks
```

### Invalid Names

```cpp
1number       // Starts with a digit
student name  // Contains space
int           // Reserved keyword
total-marks   // Contains hyphen
```

### Important Point: Case Sensitivity

```cpp
int age = 20;
int Age = 25;
```

Both are different variables.

### Best Practices

- Use meaningful variable names.
- Prefer readability.
- Maintain consistent naming style.
- Avoid unnecessary abbreviations.

Example:

```cpp
int studentAge;
```

is better than:

```cpp
int x;
```

---

## 10. Data Types in C++

### Definition

A data type specifies the type of data a variable can store.

It determines the possible values and operations associated with a variable.

### Classification

C++ data types can broadly be classified into:

1. Primitive / Fundamental Data Types
2. Non-Primitive / Derived / User-Defined Types

### A. Primitive Data Types

| Data Type | Purpose | Common Size |
|---|---|---|
| int | Integer values | 4 bytes |
| char | Character values | 1 byte |
| bool | True or False | 1 byte |
| float | Decimal values | 4 bytes |
| double | More precise decimal values | 8 bytes |

Note: These are common sizes on modern systems. Exact sizes are implementation-dependent, except that `sizeof(char)` is always 1 byte.

### Examples

```cpp
int age = 21;

char grade = 'A';

bool isPassed = true;

float price = 99.5f;

double percentage = 89.75;
```

### B. Non-Primitive and Other Types

Examples:

- string
- arrays
- structures
- classes

These allow us to represent more complex data.

Example:

```cpp
string name = "Rahul";

int marks[5] = {10, 20, 30, 40, 50};
```

### Important Interview Questions

**Q1. What is the difference between int and float?**

- int stores integer values.
- float stores floating-point values.

**Q2. What is the difference between float and double?**

Double generally provides greater precision and uses more storage than float.

**Q3. What is the size of char?**

One byte.

**Q4. What is bool?**

A data type that represents true or false values.

---

## 11. Memory

Memory is the storage area where program data is stored during execution.

When variables are created, memory is allocated to store their values.

### Example

```cpp
int a = 10;
int b = 5;
```

Here:

- Variable a stores 10.
- Variable b stores 5.
- Each variable has its own memory location.

### Memory Allocation

The memory required depends on the variable's data type.

Example:

```cpp
int a = 10;
char ch = 'A';
double price = 99.99;
```

Common memory sizes:

| Variable | Common Size |
|---|---|
| int | 4 bytes |
| char | 1 byte |
| double | 8 bytes |

### sizeof Operator

C++ provides the sizeof operator to determine the size of a data type or variable in bytes.

Example:

```cpp
cout << sizeof(int);
cout << sizeof(char);
cout << sizeof(double);
```

Important: Actual memory layout and alignment can depend on the compiler and platform.

---

## 12. Constants in C++

### Definition

A constant is a value that cannot be changed after initialization through that constant variable.

### Syntax

```cpp
const data_type variable_name = value;
```

### Example

```cpp
const int n = 25;

const float PI = 3.14f;
```

### Important Rules

1. Constants are declared using the `const` keyword.
2. A const variable must be initialized when declared.
3. Its value cannot be modified afterward.

### Example: Invalid Modification

```cpp
const int n = 25;

n = 30; // Compilation error
```

### Difference Between Variable and Constant

| Variable | Constant |
|---|---|
| Value can change | Value cannot be changed through the const object |
| Declared normally | Declared using const |
| Example: int age = 20 | Example: const int age = 20 |

### Important Interview Question

**Q. What is the difference between const and #define?**

- `const` declares a typed constant object.
- `#define` creates a preprocessor macro.
- `const` participates in C++ type checking.
- `#define` performs textual macro substitution.

---

# 13. Important Interview Questions

1. What is boilerplate code?
2. What is the role of the main() function?
3. What is a compiler?
4. How does a C++ program execute?
5. What are preprocessor directives?
6. What is the purpose of #include?
7. What is the purpose of #define?
8. What is a namespace?
9. What is the std namespace?
10. What is a variable?
11. What is a literal?
12. What is the difference between declaration and initialization?
13. What are comments?
14. What is the difference between cin and cout?
15. What is a data type?
16. What is the difference between int and float?
17. What is the difference between float and double?
18. What is the size of char?
19. What is the sizeof operator?
20. What are naming conventions?
21. What is a constant?
22. What is the difference between const and #define?
23. Is C++ case-sensitive?
24. What are primitive data types?
25. What is the difference between a variable and a constant?

---

# 14. Quick Revision Sheet

| Concept | Important Point |
|---|---|
| Boilerplate | Basic structure of C++ |
| #include | Includes header files |
| #define | Defines macros |
| main() | Entry point of program |
| return 0 | Successful termination |
| std | Standard namespace |
| Variable | Named memory location |
| Literal | Fixed value in code |
| Comments | Ignored during compilation |
| cin | Takes input |
| cout | Displays output |
| int | Integer |
| char | Character |
| bool | True / False |
| float | Decimal |
| double | Higher-precision decimal |
| sizeof | Returns size in bytes |
| const | Declares a constant |

---

# 15. Chapter Completion Checklist

- [ ] Boilerplate Code
- [ ] How Code Runs
- [ ] Preprocessor Directive
- [ ] Main Function
- [ ] Namespace
- [ ] Variables in C++
- [ ] Comments
- [ ] Input in C++
- [ ] Naming Conventions
- [ ] Data Types
- [ ] Memory
- [ ] Constants
- [ ] Practice all programs
- [ ] Revise interview questions

**Chapter 2: Variables & Data Types**
