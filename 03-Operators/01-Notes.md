# Chapter 3 – Operators

**Course:** Apna College Sigma 8.0 – DSA with C++  
**Language:** C++  
**Chapter:** 03

---

# 1. Introduction to Operators

Operators are symbols that tell the compiler to perform a particular operation on one or more operands.

For example:

```cpp
int a = 10;
int b = 5;

int sum = a + b;
```

Here:
- `+` is an operator.
- `a` and `b` are operands.
- `sum` stores the result.

### Types of Operators

The course introduces the following categories:

1. Arithmetic Operators
2. Assignment Operators
3. Relational Operators
4. Logical Operators
5. Bitwise Operators

---

# 2. Constants

## Definition

Constants are variables whose values cannot be changed after initialization.

In C++, we use the `const` keyword to declare constants.

### Syntax

```cpp
const data_type variable_name = value;
```

### Examples

```cpp
const int n = 25;

const float PI = 3.14;
```

### Important Rule

A constant must be initialized at the time of declaration.

Correct:

```cpp
const int n = 25;
```

Incorrect:

```cpp
const int n;
n = 25;
```

The second example produces a compilation error because a constant cannot be assigned a value after declaration.

### Important Properties

- The `const` keyword makes a variable read-only.
- A constant must be initialized during declaration.
- Its value cannot be modified afterward.
- Constants help prevent accidental modification of important values.

### Additional Interview Knowledge

Constants are useful for:
- Mathematical values such as PI.
- Fixed configuration values.
- Values that should remain unchanged throughout program execution.

---

# 3. Typecasting

## Definition

Typecasting is the conversion of data from one data type to another.

For example:

```cpp
int a = 10;
float b = a;
```

Here, an integer value is converted into a floating-point value.

There are two main types discussed in the course.

1. Implicit Typecasting
2. Explicit Typecasting

---

## 3.1 Implicit Typecasting

### Definition

Implicit typecasting is the automatic conversion of one data type into another by the compiler.

It is also called automatic type conversion or type promotion.

### Example

```cpp
int a = 10;
float b = a;
```

The integer value `10` is automatically converted into `10.0`.

### Course Example

```cpp
#include <iostream>
using namespace std;

int main() {

    cout << (10 / 3) << endl;
    cout << (10.0 / 3) << endl;

    return 0;
}
```

Output:

```text
3
3.33333
```

### Explanation

First expression:

```cpp
10 / 3
```

Both operands are integers.

Therefore, integer division takes place.

Result:

```text
3
```

Second expression:

```cpp
10.0 / 3
```

One operand is a floating-point value.

The integer operand is converted to a floating-point value for the operation.

Result:

```text
3.33333
```

### Type Promotion Order

The course slide illustrates the following progression:

```text
bool → char → int → float → double
```

This represents a simplified type-promotion progression.

**Important:** Actual C++ conversion rules are more detailed and depend on the types and operation involved.

---

## 3.2 Explicit Typecasting

### Definition

Explicit typecasting is the conversion of one data type into another manually by the programmer.

### Syntax

```cpp
(data_type) expression
```

### Course Example

```cpp
float PI = 3.14;

cout << (int)PI << endl;
```

Output:

```text
3
```

Explanation:

- `PI` contains `3.14`.
- `(int)` converts it into an integer.
- The fractional part is discarded.
- The result becomes `3`.

Another example:

```cpp
cout << ((float)10 / 3) << endl;
```

Output:

```text
3.33333
```

### C++ Style Casting

Modern C++ also provides:

```cpp
static_cast<float>(10)
```

Example:

```cpp
float result = static_cast<float>(10) / 3;
```

This is generally preferred in modern C++ because the conversion is more explicit and easier to identify.

---

## 3.3 Difference Between Implicit and Explicit Typecasting

| Implicit Typecasting | Explicit Typecasting |
|---|---|
| Automatic conversion | Manual conversion |
| Performed by compiler | Requested by programmer |
| No cast syntax required | Cast syntax required |
| Example: `float b = a;` | Example: `(float)a` |

---

# 4. Arithmetic Operators

## Definition

Arithmetic operators perform mathematical operations on operands.

Arithmetic operators are divided into:

1. Binary Operators
2. Unary Operators

---

## 4.1 Binary Arithmetic Operators

Binary operators require two operands.

| Operator | Name | Example |
|---|---|---|
| `+` | Addition | `a + b` |
| `-` | Subtraction | `a - b` |
| `*` | Multiplication | `a * b` |
| `/` | Division | `a / b` |
| `%` | Modulus | `a % b` |

### 1. Addition (+)

Adds two operands.

```cpp
int result = 10 + 5;
```

Result: `15`

### 2. Subtraction (-)

Subtracts the second operand from the first.

```cpp
int result = 10 - 5;
```

Result: `5`

### 3. Multiplication (*)

Multiplies two operands.

```cpp
int result = 10 * 5;
```

Result: `50`

### 4. Division (/)

Divides one operand by another.

```cpp
int result = 10 / 3;
```

Result: `3`

When both operands are integers, integer division is performed.

For floating-point division:

```cpp
double result = 10.0 / 3;
```

Result: approximately `3.33333`.

### 5. Modulus (%)

Returns the remainder after division.

```cpp
int result = 10 % 3;
```

Result: `1`

### Important Rules

- `%` is the modulus operator.
- Integer division discards the fractional part.
- Division by zero is invalid.
- The `%` operator requires integral operands in C++.

---

# 5. Unary Arithmetic Operators

## Definition

Unary operators operate on only one operand.

The course covers:

1. Increment Operator (`++`)
2. Decrement Operator (`--`)

---

## 5.1 Increment Operator (++)

Increases the value of a variable by 1.

Example:

```cpp
int a = 5;

a++;

cout << a;
```

Output:

```text
6
```

There are two forms.

### Post-increment

```cpp
a++;
```

The current value is used before the increment takes effect in the surrounding expression.

### Pre-increment

```cpp
++a;
```

The variable is incremented before its value is used in the surrounding expression.

Example:

```cpp
int a = 5;

cout << a++ << endl;
cout << a << endl;
```

Output:

```text
5
6
```

Dry Run:

| Step | Operation | Value of a |
|---|---|---|
| 1 | Initial declaration | 5 |
| 2 | Print `a++` | 5 |
| 3 | Increment | 6 |
| 4 | Print `a` | 6 |

---

## 5.2 Decrement Operator (--)

Decreases the value of a variable by 1.

Example:

```cpp
int a = 5;

a--;

cout << a;
```

Output:

```text
4
```

### Post-decrement

```cpp
a--;
```

Uses the current value before decrementing it in the surrounding expression.

### Pre-decrement

```cpp
--a;
```

Decrements the variable before using its value in the surrounding expression.

### Difference

| Pre-increment | Post-increment |
|---|---|
| `++a` | `a++` |
| Increments before value is used | Uses value before increment |
 
The same distinction applies to pre-decrement and post-decrement.

---

# 6. Assignment Operators

## Definition

Assignment operators assign values to variables.

### Simple Assignment Operator

```cpp
int a = 5;
```

Here, `=` assigns the value `5` to variable `a`.

### Compound Assignment Operators

| Operator | Meaning | Equivalent Expression |
|---|---|---|
| `=` | Assignment | `a = 5` |
| `+=` | Add and assign | `a = a + 5` |
| `-=` | Subtract and assign | `a = a - 5` |
| `*=` | Multiply and assign | `a = a * 5` |
| `/=` | Divide and assign | `a = a / 5` |
| `%=` | Modulus and assign | `a = a % 5` |

### Examples

```cpp
int a = 10;

a += 5;  // a = 15
a -= 3;  // a = 12
a *= 2;  // a = 24
a /= 4;  // a = 6
```

### Important Difference

`=` and `==` are different.

- `=` assigns a value.
- `==` compares two values.

---

# 7. Relational Operators

## Definition

Relational operators compare two operands.

They return a Boolean result:

- `true` (1)
- `false` (0)

### Types

| Operator | Meaning |
|---|---|
| `>` | Greater than |
| `<` | Less than |
| `>=` | Greater than or equal to |
| `<=` | Less than or equal to |
| `==` | Equal to |
| `!=` | Not equal to |

### Example

```cpp
int a = 10;
int b = 5;

cout << (a > b) << endl;
cout << (a < b) << endl;
cout << (a == b) << endl;
cout << (a != b) << endl;
```

Output:

```text
1
0
0
1
```

### Explanation

| Expression | Result |
|---|---|
| `10 > 5` | true |
| `10 < 5` | false |
| `10 == 5` | false |
| `10 != 5` | true |

### Important Interview Point

Relational operators produce Boolean results.

In C++, Boolean values are represented as:

```text
true  = 1
false = 0
```

---

# 8. Logical Operators

## Definition

Logical operators combine or reverse conditions.

There are three logical operators.

| Operator | Name | Type |
|---|---|---|
| `&&` | Logical AND | Binary |
| `||` | Logical OR | Binary |
| `!` | Logical NOT | Unary |

---

## 8.1 Logical AND (&&)

Returns true only when both conditions are true.

Example:

```cpp
int age = 22;

cout << (age >= 18 && age <= 30);
```

Output:

```text
1
```

### Truth Table

| A | B | A && B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

---

## 8.2 Logical OR (||)

Returns true if at least one condition is true.

Example:

```cpp
int age = 17;

cout << (age < 18 || age > 60);
```

Output:

```text
1
```

### Truth Table

| A | B | A \|\| B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

---

## 8.3 Logical NOT (!)

Reverses the logical value of a condition.

Example:

```cpp
bool isStudent = true;

cout << !isStudent;
```

Output:

```text
0
```

### Truth Table

| A | !A |
|---|---|
| 0 | 1 |
| 1 | 0 |

---

## 8.4 Combined Logical Operators

Example:

```cpp
int age = 22;
bool isStudent = true;

bool result = (age >= 18 && isStudent);

cout << result;
```

Output:

```text
1
```

Explanation:

- Both conditions are true.
- Therefore, AND returns true.

### Short-Circuit Evaluation (Additional Interview Knowledge)

C++ uses short-circuit evaluation for logical AND and OR.

For `&&`:
- If the first condition is false, the second condition is not evaluated.

For `||`:
- If the first condition is true, the second condition is not evaluated.

This can prevent unnecessary operations.

---

# 9. Bitwise Operators

**Course material:** Bitwise Operators are listed in the Types of Operators slide.

The screenshots do not provide detailed explanations or examples of this topic.

**Additional Interview Knowledge:**

Bitwise operators perform operations directly on the binary representation of integral values.

| Operator | Name |
|---|---|
| `&` | Bitwise AND |
| `|` | Bitwise OR |
| `^` | Bitwise XOR |
| `~` | Bitwise NOT |
| `<<` | Left Shift |
| `>>` | Right Shift |

Example:

```cpp
int a = 5;
int b = 3;

cout << (a & b);
```

Binary representation:

```text
5 = 101
3 = 011
---------
    001
```

Output:

```text
1
```

---

# 10. Operator Precedence

## Definition

Operator precedence determines which operator is evaluated first when an expression contains multiple operators.

### Course Precedence Table

The following sequence is transcribed from the course slide, from higher to lower precedence.

| Operators | Description |
|---|---|
| `()` `[]` | Parentheses and brackets |
| Postfix `++`, `--` | Post-increment/decrement |
| Prefix `++`, `--` | Pre-increment/decrement |
| `*`, `/`, `%` | Multiplication, division, modulus |
| `+`, `-` | Addition, subtraction |
| `<<`, `>>` | Shift operators |
| `<`, `<=`, `>`, `>=` | Relational operators |
| `==`, `!=` | Equality operators |
| `&&` | Logical AND |
| `||` | Logical OR |
| `?:` | Conditional operator |
| `=` | Simple assignment |
| `+=`, `-=`, `*=`, `/=` | Compound assignment |
| `,` | Comma operator |

**Higher precedence means higher priority.**

### Example 1

```cpp
int result = 10 + 5 * 2;
```

Multiplication happens first.

```text
10 + 5 * 2
10 + 10
20
```

Result:

```text
20
```

### Example 2

```cpp
int result = (10 + 5) * 2;
```

Parentheses have higher precedence.

```text
15 * 2
30
```

Result:

```text
30
```

### Associativity (Additional Interview Knowledge)

Associativity determines the evaluation direction when operators have the same precedence.

Examples:

```cpp
int result = 10 - 5 - 2;
```

Subtraction is left-to-right.

```text
(10 - 5) - 2
5 - 2
3
```

Assignment is right-to-left:

```cpp
int a, b, c;

a = b = c = 10;
```

All three variables receive `10`.

**Important:** Precedence and associativity determine grouping, not necessarily the order in which every operand's side effects are evaluated. Avoid modifying the same variable multiple times in one complex expression.

---

# 11. Common Mistakes

| Mistake | Correct Understanding |
|---|---|
| Using `=` for comparison | Use `==` |
| Assuming `10 / 3` gives 3.33 | Integer division gives 3 |
| Declaring a constant without initialization | Initialize constants during declaration |
| Confusing `++a` and `a++` | Understand prefix and postfix |
| Using `%` with floating-point operands | `%` requires integral operands |
| Assuming `&&` and `||` are identical | AND requires both true; OR requires at least one true |
| Ignoring operator precedence | Use parentheses for clarity |
| Dividing by zero | Avoid zero as the divisor |

---

# 12. Frequently Asked Interview Questions

### Q1. What is an operator?

An operator is a symbol that performs an operation on one or more operands.

### Q2. What is a constant?

A constant is a value that cannot be modified after initialization.

### Q3. What is typecasting?

Typecasting is the conversion of one data type into another.

### Q4. What is the difference between implicit and explicit typecasting?

Implicit conversion is performed automatically by the compiler, whereas explicit conversion is requested by the programmer.

### Q5. What is the difference between `/` and `%`?

`/` performs division, whereas `%` returns the remainder for integral operands.

### Q6. What is the difference between `++a` and `a++`?

Prefix increment changes the value before it is used in the surrounding expression. Postfix increment uses the old value before the increment takes effect.

### Q7. What is the difference between `=` and `==`?

`=` is an assignment operator, while `==` is an equality comparison operator.

### Q8. What are relational operators?

They compare two operands and produce a Boolean result.

### Q9. What is logical AND?

AND returns true only when both conditions are true.

### Q10. What is logical OR?

OR returns true when at least one condition is true.

### Q11. What is logical NOT?

NOT reverses the Boolean value of a condition.

### Q12. What is operator precedence?

It determines which operators are grouped first in an expression.

### Q13. What are unary operators?

Unary operators operate on a single operand.

### Q14. What are binary operators?

Binary operators operate on two operands.

### Q15. What are bitwise operators?

They perform operations on the binary representations of integral values.

---

# 13. Quick Revision Sheet

| Concept | Important Point |
|---|---|
| Constants | Declared using `const` |
| Implicit Typecasting | Automatic conversion |
| Explicit Typecasting | Manual conversion |
| Addition | `+` |
| Subtraction | `-` |
| Multiplication | `*` |
| Division | `/` |
| Modulus | `%` |
| Increment | `++` |
| Decrement | `--` |
| Assignment | `=` |
| Add and Assign | `+=` |
| Subtract and Assign | `-=` |
| Greater Than | `>` |
| Less Than | `<` |
| Equal To | `==` |
| Not Equal To | `!=` |
| Logical AND | `&&` |
| Logical OR | `||` |
| Logical NOT | `!` |
| Bitwise AND | `&` |
| Bitwise OR | `|` |
| Bitwise XOR | `^` |
| Left Shift | `<<` |
| Right Shift | `>>` |

### Important Formulas

```text
Addition:       a + b
Subtraction:    a - b
Multiplication: a * b
Division:       a / b
Remainder:      a % b

Increment:      a = a + 1
Decrement:      a = a - 1

AND:            A && B
OR:             A || B
NOT:            !A
```

---

# 14. Chapter Completion Checklist

## Course Concepts

- [ ] Constants
- [ ] Implicit Typecasting
- [ ] Explicit Typecasting
- [ ] Practice Questions
- [ ] Arithmetic Operators
- [ ] Unary Arithmetic Operators
- [ ] Assignment Operators
- [ ] Relational Operators
- [ ] Logical Operators
- [ ] Bitwise Operators
- [ ] Operator Precedence

## Programming

- [ ] Constants program
- [ ] Implicit typecasting program
- [ ] Explicit typecasting program
- [ ] Arithmetic operators program
- [ ] Unary operators program
- [ ] Assignment operators program
- [ ] Relational operators program
- [ ] Logical operators program

## Interview Preparation

- [ ] Understand operator categories.
- [ ] Explain implicit vs explicit conversion.
- [ ] Explain prefix vs postfix.
- [ ] Understand integer vs floating-point division.
- [ ] Understand relational and logical operators.
- [ ] Understand operator precedence.
- [ ] Solve practice questions independently.

**Chapter 3 Status:** Notes and concepts prepared. Programming practice and course assignment verification remain to be completed.