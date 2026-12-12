# Chapter 4 – Conditional Statements

**Course:** Apna College Sigma 8.0 – DSA with C++  
**Chapter:** 04  
**Language:** C++

---

# 1. Introduction to Conditional Statements

Conditional statements are used to make decisions in a program.

They allow a program to execute different blocks of code depending on whether a particular condition is true or false.

For example:

- If a person is 18 or older, they can vote.
- Otherwise, they cannot vote.

### Why Do We Need Conditional Statements?

Without conditional statements, a program generally executes instructions sequentially.

Conditional statements allow programs to make decisions and change their execution path.

### Types of Conditional Statements

According to the course material:

1. If-Else Statements
2. Else-If Statements
3. Ternary Operator
4. Switch Statement

---

# 2. If-Else Statement

## Definition

The if-else statement is used to execute different blocks of code depending on whether a condition is true or false.

- If the condition is true, the `if` block executes.
- If the condition is false, the `else` block executes.

## Syntax

```cpp
if (condition) {
    // Executes when condition is true
}
else {
    // Executes when condition is false
}
```

## Course Example

```cpp
int age = 18;

if (age >= 18) {
    cout << "Can vote";
}
else {
    cout << "Can't vote";
}
```

### Output

```text
Can vote
```

### Explanation

1. The variable `age` contains 18.
2. The condition `age >= 18` is checked.
3. Since the condition is true, the if block executes.
4. The else block is skipped.

## Dry Run

| Step | Operation | Result |
|---|---|---|
| 1 | age = 18 | 18 |
| 2 | Check age >= 18 | true |
| 3 | Execute if block | Can vote |
| 4 | Skip else block | Skipped |

## Example 2: Even or Odd

```cpp
int num = 7;

if (num % 2 == 0) {
    cout << "Even";
}
else {
    cout << "Odd";
}
```

Output:

```text
Odd
```

Explanation:

A number is even if its remainder after division by 2 is zero.

Otherwise, it is odd.

## Important Rules

- The condition is written inside parentheses.
- Curly braces `{}` define the block.
- The else block is optional.
- Only one of the if and else blocks executes.
- A condition evaluates to a Boolean result.

---

# 3. Else-If Statement

## Definition

The else-if statement is used when we need to check multiple conditions.

The conditions are checked sequentially.

As soon as one condition becomes true, its corresponding block executes and the remaining conditions are skipped.

## Syntax

```cpp
if (condition1) {
    // Code
}
else if (condition2) {
    // Code
}
else if (condition3) {
    // Code
}
else {
    // Default code
}
```

## Course Example: Grade Calculation

The course slide demonstrates the following logic:

```cpp
if (marks >= 90) {
    cout << "A";
}
else if (marks >= 80) {
    cout << "B";
}
else {
    cout << "C";
}
```

### Explanation

- If marks are at least 90, print A.
- Otherwise, if marks are at least 80, print B.
- Otherwise, print C.

### Dry Run 1

Input:

```text
marks = 95
```

| Condition | Result |
|---|---|
| marks >= 90 | true |
| marks >= 80 | Not checked |
| else | Not executed |

Output:

```text
A
```

### Dry Run 2

Input:

```text
marks = 85
```

| Condition | Result |
|---|---|
| marks >= 90 | false |
| marks >= 80 | true |
| else | Not executed |

Output:

```text
B
```

### Dry Run 3

Input:

```text
marks = 70
```

| Condition | Result |
|---|---|
| marks >= 90 | false |
| marks >= 80 | false |
| else | Executed |

Output:

```text
C
```

## Important Rules

- Conditions are evaluated from top to bottom.
- Only the first true condition's block executes.
- The else block is optional.
- Multiple else-if blocks can be used.
- The order of conditions matters.

---

# 4. Ternary Operator

## Definition

The ternary operator is a conditional operator that provides a shorter way of writing simple if-else statements.

It is called a ternary operator because it uses three operands.

## Syntax

```cpp
variable = condition ? expression1 : expression2;
```

Meaning:

- If the condition is true, expression1 is selected.
- If the condition is false, expression2 is selected.

## Course Example

```cpp
bool isAdult = (age >= 18) ? true : false;
```

### Explanation

If age is greater than or equal to 18:

```text
isAdult = true
```

Otherwise:

```text
isAdult = false
```

## Example 2: Even or Odd

```cpp
int num = 10;

string result = (num % 2 == 0) ? "Even" : "Odd";

cout << result;
```

Output:

```text
Even
```

## Example 3: Find Greater Number

```cpp
int a = 10;
int b = 20;

int greater = (a > b) ? a : b;

cout << greater;
```

Output:

```text
20
```

## Important Rules

- Ternary operator uses three operands.
- It is represented by `? :`.
- It can replace simple if-else statements.
- Both result expressions should have compatible types.
- Avoid deeply nested ternary expressions because they reduce readability.

---

# 5. Switch Statement

## Definition

The switch statement is used to execute one block of code from multiple possible choices.

It compares an expression against different case values.

## Syntax

```cpp
switch (expression) {

    case value1:
        // Code
        break;

    case value2:
        // Code
        break;

    default:
        // Default code
}
```

## Course Example

```cpp
int day = 1;

switch (day) {

    case 1:
        cout << "Monday";
        break;

    case 2:
        cout << "Tuesday";
        break;

    default:
        cout << "Invalid";
}
```

Output:

```text
Monday
```

### Explanation

1. The switch expression is evaluated.
2. Its value is compared with the case labels.
3. If a matching case is found, that block executes.
4. The break statement exits the switch.
5. If no case matches, the default block executes.

## Important Keywords

### 1. switch

Starts the selection statement.

### 2. case

Defines a possible matching value.

### 3. break

Terminates the switch statement.

### 4. default

Executes when no case matches.

## Dry Run

Input:

```text
day = 2
```

| Step | Operation |
|---|---|
| 1 | Evaluate day |
| 2 | Check case 1 |
| 3 | No match |
| 4 | Check case 2 |
| 5 | Match found |
| 6 | Print Tuesday |
| 7 | Execute break |

Output:

```text
Tuesday
```

## What Happens Without break?

If break is omitted, execution continues into subsequent case blocks.

This behavior is called fall-through.

Example:

```cpp
int num = 1;

switch (num) {

    case 1:
        cout << "One ";

    case 2:
        cout << "Two ";

    default:
        cout << "Default";
}
```

Output:

```text
One Two Default
```

## Important Rules

- Case labels must be unique within a switch.
- Case labels must be compile-time constant expressions.
- Switch expressions generally use integral, enumeration or compatible types.
- Strings cannot be used directly as switch expressions.
- Break prevents fall-through.
- Default is optional.
- A switch can have multiple cases.

---

# 6. Difference Between If-Else and Switch

| If-Else | Switch |
|---|---|
| Checks conditions | Matches expression against case values |
| Supports relational conditions | Uses case labels |
| Supports logical operators | Does not directly support arbitrary logical conditions |
| Works with a wide range of conditions | Works with supported integral and enumeration types |
| Suitable for ranges | Suitable for fixed choices |

### When to Use If-Else?

Use if-else when:
- Checking ranges.
- Comparing multiple conditions.
- Using logical operators.
- Evaluating complex Boolean expressions.

### When to Use Switch?

Use switch when:
- Comparing one expression against fixed choices.
- Building menu-driven programs.
- Selecting operations based on a fixed option.

---

# 7. Build a Calculator

The Apna College course sidebar includes a lesson titled Build a Calculator.

The exact instructor implementation is not visible in the supplied screenshot.

The following is an additional demonstration of how conditional statements can be used to build a calculator.

### Operations

- Addition
- Subtraction
- Multiplication
- Division

### Logic

1. Take two numbers as input.
2. Ask the user to select an operator.
3. Use switch to identify the selected operator.
4. Perform the corresponding calculation.
5. Display the result.

### Important Point

Division by zero must be handled to avoid an invalid calculation.

---

# 8. Additional Interview Knowledge

## 8.1 Nested If-Else

An if-else statement inside another if-else statement is called nested if-else.

Example:

```cpp
int age = 20;
bool hasLicense = true;

if (age >= 18) {

    if (hasLicense) {
        cout << "Can drive";
    }
    else {
        cout << "License required";
    }

}
else {
    cout << "Underage";
}
```

Output:

```text
Can drive
```

## 8.2 Dangling Else Problem

When nested if statements are written without proper braces, an else is associated with the nearest unmatched if.

Example:

```cpp
if (a > 0)
    if (b > 0)
        cout << "Both positive";
    else
        cout << "a is positive, b is not";
```

The else belongs to the inner if.

Use curly braces to avoid confusion.

## 8.3 Short-Circuit Evaluation

Logical operators can stop evaluating once the final result is known.

For AND (`&&`):

If the first condition is false, the second condition is not evaluated.

For OR (`||`):

If the first condition is true, the second condition is not evaluated.

Example:

```cpp
int a = 0;

if (a != 0 && 10 / a > 2) {
    cout << "Condition true";
}
```

The second condition is not evaluated because the first condition is false.

This prevents division by zero in this example.

---

# 9. Common Mistakes

| Mistake | Correct Approach |
|---|---|
| Using `=` instead of `==` | Use equality comparison when comparing values |
| Forgetting break in switch | Add break when fall-through is not intended |
| Writing conditions in the wrong order | Check the most appropriate conditions first |
| Forgetting else-if conditions are sequential | Understand that only the first true block executes |
| Writing complex nested ternary expressions | Prefer if-else for readability |
| Forgetting braces in nested conditions | Use braces to avoid ambiguity |
| Dividing by zero in calculator | Check divisor before division |
| Using duplicate case values | Keep case labels unique |

---

# 10. Frequently Asked Interview Questions

### Q1. What are conditional statements?

Conditional statements control program execution based on conditions.

### Q2. What is an if-else statement?

It executes one block when a condition is true and another when it is false.

### Q3. What is an else-if ladder?

It checks multiple conditions sequentially until one condition becomes true.

### Q4. Can we use multiple else-if blocks?

Yes. Multiple else-if blocks can be used.

### Q5. What is a ternary operator?

It is a conditional operator that uses three operands and provides a shorter alternative to simple if-else statements.

### Q6. Why is it called a ternary operator?

Because it operates on three operands.

### Q7. What is a switch statement?

It selects and executes a matching case based on an expression.

### Q8. What is the purpose of break?

It terminates the switch statement or exits the nearest enclosing loop.

### Q9. What is the default case?

It executes when no case matches the switch expression.

### Q10. What is fall-through?

It occurs when execution continues into subsequent switch cases because break is absent.

### Q11. Can we use strings in switch?

No, C++ switch does not directly support std::string expressions.

### Q12. What is nested if-else?

It is an if-else statement placed inside another if-else statement.

### Q13. Difference between if-else and switch?

If-else supports complex conditions, whereas switch is suitable for matching an expression against fixed case values.

### Q14. Can we omit the else block?

Yes. An if statement can be used independently.

### Q15. Which is better: if-else or switch?

Neither is universally better. The choice depends on the problem.

---

# 11. Quick Revision Sheet

| Concept | Syntax |
|---|---|
| If | `if(condition)` |
| If-Else | `if(condition) {} else {}` |
| Else-If | `else if(condition)` |
| Ternary | `condition ? value1 : value2` |
| Switch | `switch(expression)` |
| Case | `case value:` |
| Break | `break;` |
| Default | `default:` |

### Important Points

1. If-else makes decisions.
2. Else-if checks multiple conditions.
3. Ternary is a compact conditional operator.
4. Switch handles fixed choices.
5. Break prevents unwanted fall-through.
6. Default handles unmatched cases.
7. Nested if-else means conditions inside conditions.
8. Always validate user input where necessary.

---