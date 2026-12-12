# Chapter 6 – Patterns

**Course:** Apna College Sigma 8.0 – DSA with C++  
**Chapter:** 06  
**Language:** C++

---

# 1. Introduction to Patterns

Pattern programming involves printing different shapes using characters, numbers, alphabets or symbols.

Patterns are generally created using loops.

Common symbols used:
- `*` – Stars
- Numbers – `1, 2, 3...`
- Alphabets – `A, B, C...`
- Spaces – Used for alignment.

### Why Are Patterns Important?

Pattern questions help develop:
- Logical thinking.
- Loop understanding.
- Nested loop concepts.
- Row and column manipulation.
- Problem-solving skills.
- Understanding of time complexity.

---

# 2. Nested Loops

## Definition

A nested loop is a loop inside another loop.

The outer loop generally controls the rows, while the inner loop controls the columns or elements printed in each row.

### Syntax

```cpp
for (initialization; condition; updation) {

    for (initialization; condition; updation) {

        // Inner loop statements

    }

}
```

### Example

```cpp
for (int i = 1; i <= 3; i++) {

    for (int j = 1; j <= 4; j++) {

        cout << j << " ";

    }

    cout << endl;
}
```

### Output

```text
1 2 3 4
1 2 3 4
1 2 3 4
```

### Explanation

- Outer loop executes 3 times.
- Inner loop executes 4 times for every outer iteration.
- Total inner loop executions = 3 × 4 = 12.

### Dry Run

| Outer Loop (i) | Inner Loop (j) | Output |
|---|---|---|
| 1 | 1, 2, 3, 4 | 1 2 3 4 |
| 2 | 1, 2, 3, 4 | 1 2 3 4 |
| 3 | 1, 2, 3, 4 | 1 2 3 4 |

### Important Rule

For nested loops:

Total iterations = Outer loop iterations × Inner loop iterations.

If both loops execute N times:

Time Complexity = O(N²).

---

# 3. Print Star Pattern

## Pattern

For N = 4:

```text
*
**
***
****
```

### Logic

- Row 1 prints 1 star.
- Row 2 prints 2 stars.
- Row 3 prints 3 stars.
- Row 4 prints 4 stars.

The number of stars in each row equals the row number.

### Important Observation

For every row i:

Number of stars = i.

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 4. Print Inverted Star Pattern

## Pattern

For N = 4:

```text
****
***
**
*
```

### Logic

- First row prints N stars.
- Second row prints N-1 stars.
- Third row prints N-2 stars.
- Last row prints 1 star.

### Important Observation

Number of stars = N - i + 1.

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 5. Print Half Pyramid Pattern

## Pattern

For N = 4:

```text
1
12
123
1234
```

### Logic

- Row 1 prints 1.
- Row 2 prints 1 and 2.
- Row 3 prints 1, 2 and 3.
- Row 4 prints 1, 2, 3 and 4.

The inner loop prints numbers from 1 to the current row number.

### Important Observation

For every row i:

Print numbers from 1 to i.

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 6. Print Character Pyramid

## Pattern

For N = 4:

```text
A
BC
DEF
GHIJ
```

### Logic

- Row 1 contains A.
- Row 2 contains BC.
- Row 3 contains DEF.
- Row 4 contains GHIJ.

The alphabet continues across rows.

### Important Concept

Characters can be incremented in C++.

Example:

```cpp
char ch = 'A';

cout << ch;
ch++;
cout << ch;
```

Output:

```text
AB
```

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 7. Print Hollow Rectangle

## Pattern

For rows = 4 and columns = 5:

```text
*****
*   *
*   *
*****
```

### Logic

Print a star when:
- Current row is the first row.
- Current row is the last row.
- Current column is the first column.
- Current column is the last column.

Otherwise, print a space.

### Condition

```cpp
i == 1 || i == rows || j == 1 || j == columns
```

### Complexity

Time Complexity: O(R × C)

Space Complexity: O(1)

---

# 8. Inverted & Rotated Pattern

## Pattern

For N = 4:

```text
   *
  **
 ***
****
```

### Logic

Each row contains:
1. Spaces.
2. Stars.

For row i:

Spaces = N - i

Stars = i

### Example

For N = 4:

| Row | Spaces | Stars |
|---|---:|---:|
| 1 | 3 | 1 |
| 2 | 2 | 2 |
| 3 | 1 | 3 |
| 4 | 0 | 4 |

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 9. Print Floyd's Triangle

## Definition

Floyd's Triangle is a triangular arrangement of consecutive natural numbers.

## Pattern

For N = 5:

```text
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
```

### Logic

- Start with number = 1.
- Print the number.
- Increment the number after every print.
- Each row prints one additional number.

### Important Observation

For N rows, total numbers printed:

N(N + 1) / 2

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 10. Diamond Pattern

## Pattern

For N = 4:

```text
   *
  ***
 *****
*******
 *****
  ***
   *
```

### Logic

A diamond consists of two parts:

1. Upper pyramid.
2. Lower inverted pyramid.

### Upper Pyramid

- Spaces decrease.
- Stars increase by 2.

Stars = 2 × i - 1

Spaces = N - i

### Lower Pyramid

- Spaces increase.
- Stars decrease by 2.

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 11. Butterfly Pattern

## Pattern

For N = 4:

```text
*      *
**    **
***  ***
********
********
***  ***
**    **
*      *
```

### Logic

The butterfly pattern contains two symmetrical halves.

Each row contains:
1. Left stars.
2. Middle spaces.
3. Right stars.

### Upper Half

For row i:

Left stars = i

Middle spaces = 2 × (N - i)

Right stars = i

### Lower Half

The number of stars decreases while the middle spaces increase.

### Complexity

Time Complexity: O(N²)

Space Complexity: O(1)

---

# 12. Important Pattern Programming Concepts

## 12.1 Outer Loop

Controls the number of rows.

```cpp
for (int i = 1; i <= n; i++)
```

## 12.2 Inner Loop

Controls the number of elements printed in each row.

```cpp
for (int j = 1; j <= i; j++)
```

## 12.3 Printing Spaces

Spaces help align patterns.

```cpp
cout << " ";
```

## 12.4 Printing Stars

```cpp
cout << "*";
```

## 12.5 Moving to Next Row

```cpp
cout << endl;
```

### General Pattern-Solving Strategy

1. Identify the number of rows.
2. Observe the number of columns in each row.
3. Identify whether spaces are required.
4. Find the relationship between row number and printed elements.
5. Write the outer loop.
6. Write inner loops for spaces and characters.
7. Dry run the program.
8. Verify the output.

---

# 13. Common Mistakes

| Mistake | Explanation |
|---|---|
| Incorrect outer loop condition | Produces missing or extra rows |
| Incorrect inner loop condition | Produces incorrect columns |
| Forgetting `endl` | All rows print on the same line |
| Incorrect space calculation | Pattern alignment becomes incorrect |
| Incorrect star calculation | Shape becomes distorted |
| Forgetting character increment | Same character prints repeatedly |
| Incorrect lower-half logic | Diamond or butterfly becomes asymmetric |

---

# 14. Frequently Asked Interview Questions

### Q1. What is a nested loop?

A loop inside another loop is called a nested loop.

### Q2. What is the purpose of the outer loop?

It generally controls the rows.

### Q3. What is the purpose of the inner loop?

It generally controls the columns or elements printed in each row.

### Q4. What is the time complexity of two nested loops?

If both execute N times, complexity is O(N²).

### Q5. How do you print a right-angled triangle?

Use an outer loop for rows and an inner loop to print stars from 1 to the current row number.

### Q6. How do you print an inverted triangle?

Decrease the number of printed stars after each row.

### Q7. How do you print a hollow rectangle?

Print stars on the boundary and spaces inside.

### Q8. What is Floyd's Triangle?

It is a triangular arrangement of consecutive natural numbers.

### Q9. How do you print a diamond?

Combine an upper pyramid and an inverted pyramid.

### Q10. How do you print a butterfly?

Use two symmetrical halves, controlling stars and spaces in each row.

---

# 15. Quick Revision Sheet

| Pattern | Main Logic |
|---|---|
| Star Pattern | Stars = i |
| Inverted Star | Stars = N - i + 1 |
| Half Pyramid | Numbers from 1 to i |
| Character Pyramid | Continuous alphabet |
| Hollow Rectangle | Stars on boundary |
| Inverted & Rotated | Spaces = N - i |
| Floyd's Triangle | Continuous numbers |
| Diamond | Upper + Lower Pyramid |
| Butterfly | Two symmetrical halves |

### Important Formulas

**Star Pattern**

Stars = i

**Inverted Star**

Stars = N - i + 1

**Inverted & Rotated**

Spaces = N - i

**Diamond Upper Half**

Stars = 2i - 1

Spaces = N - i

**Floyd's Triangle**

Total numbers = N(N + 1) / 2

**Butterfly Upper Half**

Left stars = i

Middle spaces = 2(N - i)

Right stars = i

---
