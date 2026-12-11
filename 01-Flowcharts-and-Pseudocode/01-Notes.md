# Chapter 1: Flowchart & Pseudocode

## 1. Introduction

Before writing code, we need to understand the problem and develop a logical approach to solve it.

Two common tools used to represent the logic of a problem are:

1. Flowcharts
2. Pseudocode

Both help us plan the solution before converting it into a programming language.

---

# 2. Flowcharts

### Definition

A **Flowchart** is a diagrammatic representation of the solution or logical steps required to solve a problem.

It uses different symbols connected by arrows to represent the flow of a program.

### Why Do We Use Flowcharts?

- To understand the logic of a problem visually.
- To plan a solution before writing code.
- To identify logical errors.
- To make complex problems easier to understand.
- To communicate program logic clearly.

### Example

Problem: Find the sum of two numbers.

Logic:

1. Start.
2. Input two numbers A and B.
3. Calculate sum = A + B.
4. Print sum.
5. Exit.

Flow:

Start → Input A, B → Calculate Sum → Print Sum → Exit

---

# 3. Components of a Flowchart

There are five important components covered in this chapter.

## 3.1 Start / Exit Symbol

- Shape: Oval (Terminator).
- Purpose: Represents the beginning or ending of a flowchart.
- Examples: Start, End, Exit.

Every flowchart should have a clear starting point and ending point.

## 3.2 Input / Output Symbol

- Shape: Parallelogram.
- Purpose: Represents input and output operations.

Examples:

Input:
- Read A.
- Input a number.
- Read user age.

Output:
- Print sum.
- Display result.
- Print "Hello World".

## 3.3 Process Symbol

- Shape: Rectangle.
- Purpose: Represents calculations, assignments, and processing operations.

Examples:

- sum = a + b
- area = length * breadth
- name = "Tony Stark"
- i = i + 1

## 3.4 Decision Symbol

- Shape: Diamond.
- Purpose: Represents a condition that determines which path the program follows.

It generally has two possible outcomes:

- Yes / True
- No / False

Example:

Condition: Is age >= 18?

- Yes → Print "Eligible".
- No → Print "Not Eligible".

Decision symbols are commonly used in:
- if statements
- if-else statements
- loops

## 3.5 Arrows / Flow Lines

- Shape: Lines with arrows.
- Purpose: Show the direction and sequence of execution.

They connect different flowchart symbols and indicate which step executes next.

---

# 4. Important Flowchart Rules

1. Every flowchart must have a Start symbol.
2. Every flowchart must have an Exit/End symbol.
3. Arrows indicate the direction of execution.
4. Input and output operations use parallelograms.
5. Calculations use rectangles.
6. Conditions use diamonds.
7. A decision generally has two branches: Yes and No.
8. Flowcharts should be simple, clear, and easy to understand.

---

# 5. Pseudocode

### Definition

Pseudocode is an informal, language-independent way of describing the steps of an algorithm using simple English and programming-like statements.

It helps us understand the logic without worrying about the syntax of a particular programming language.

### Why Do We Use Pseudocode?

- To plan program logic before coding.
- To understand algorithms easily.
- To communicate logic without depending on a programming language.
- To convert a problem-solving approach into actual code.

### Common Pseudocode Keywords

| Keyword | Purpose |
|---|---|
| START | Begin the algorithm |
| INPUT / READ | Accept input |
| PRINT / OUTPUT | Display output |
| SET | Assign a value |
| IF | Check a condition |
| ELSE | Execute an alternative path |
| WHILE | Repeat while a condition is true |
| END WHILE | End the loop |
| STOP | End the algorithm |

Note: Pseudocode does not have one compulsory syntax. Keywords and formatting may differ.

### Example: Sum of Two Numbers

```text
START

INPUT A, B

SET SUM = A + B

PRINT SUM

STOP
```

---

# 6. Difference Between Flowchart and Pseudocode

| Flowchart | Pseudocode |
|---|---|
| Graphical representation | Textual representation |
| Uses standard symbols | Uses simple English and programming-like statements |
| Shows execution flow visually | Describes execution steps in text |
| Easier to understand visually | Easier to write and modify |
| Uses arrows and shapes | Uses keywords and statements |

Both represent the logic of an algorithm.

---

# 7. Important Problem-Solving Examples

## Example 1: Sum of Two Numbers

**Input:** Two numbers A and B.

**Process:** SUM = A + B.

**Output:** SUM.

### Algorithm

1. Start.
2. Read A and B.
3. Calculate SUM = A + B.
4. Print SUM.
5. Exit.

### Pseudocode

```text
START
INPUT A, B
SUM = A + B
PRINT SUM
STOP
```

## Example 2: Calculate Simple Interest

**Formula:**

SI = (P × R × T) / 100

Where:

- P = Principal amount.
- R = Rate of interest.
- T = Time.
- SI = Simple Interest.

### Algorithm

1. Start.
2. Input P, R, T.
3. Calculate SI = (P * R * T) / 100.
4. Print SI.
5. Exit.

### Pseudocode

```text
START
INPUT P, R, T
SI = (P * R * T) / 100
PRINT SI
STOP
```

## Example 3: Maximum of Two Numbers

**Input:** Two numbers A and B.

**Condition:** Is A > B?

- If Yes, print A.
- If No, print B.

### Pseudocode

```text
START

INPUT A, B

IF A > B
    PRINT A
ELSE
    PRINT B
END IF

STOP
```

Note: If both numbers are equal, either branch prints the same maximum value.

## Example 4: Print First N Natural Numbers

Natural numbers: 1, 2, 3, 4, 5, ...

**Input:** N.

### Algorithm

1. Start.
2. Initialize i = 1.
3. Input N.
4. Check whether i <= N.
5. If true, print i.
6. Increment i by 1.
7. Repeat the condition.
8. If false, exit.

### Pseudocode

```text
START

SET i = 1

INPUT N

WHILE i <= N
    PRINT i
    i = i + 1
END WHILE

STOP
```

## Example 5: Sum of First N Natural Numbers

**Input:** N.

**Output:** Sum of numbers from 1 to N.

### Algorithm

1. Start.
2. Input N.
3. Initialize sum = 0.
4. Initialize i = 1.
5. Check whether i <= N.
6. If true:
   - Add i to sum.
   - Increment i.
7. Repeat until i > N.
8. Print sum.
9. Exit.

### Pseudocode

```text
START

INPUT N

SET sum = 0
SET i = 1

WHILE i <= N
    sum = sum + i
    i = i + 1
END WHILE

PRINT sum

STOP
```

### Mathematical Formula

Sum of first N natural numbers:

**Sum = N × (N + 1) / 2**

---

# 8. Important Interview Questions and Answers

### Q1. What is a flowchart?

A flowchart is a graphical representation of an algorithm or solution using standard symbols and arrows.

### Q2. What is pseudocode?

Pseudocode is an informal, language-independent description of an algorithm using simple English and programming-like statements.

### Q3. What is the difference between an algorithm and a flowchart?

An algorithm is a step-by-step procedure to solve a problem, whereas a flowchart represents those steps graphically.

### Q4. Which symbol is used for input and output?

Parallelogram.

### Q5. Which symbol represents processing?

Rectangle.

### Q6. Which symbol represents a decision?

Diamond.

### Q7. What is the purpose of arrows in a flowchart?

Arrows indicate the direction and sequence of execution.

### Q8. Can a flowchart contain multiple decision symbols?

Yes. A flowchart can contain multiple decisions depending on the complexity of the problem.

### Q9. Is pseudocode a programming language?

No. It is an informal way of representing algorithm logic and does not follow the strict syntax of a programming language.

### Q10. What is an algorithm?

An algorithm is a finite sequence of well-defined steps used to solve a particular problem.

### Q11. What are the advantages of pseudocode?

- Easy to understand.
- Language-independent.
- Helps plan program logic.
- Easy to modify.

### Q12. What are the advantages of flowcharts?

- Visual representation of logic.
- Easy to understand.
- Helps identify logical errors.
- Improves communication.

---

# 9. Common Mistakes

1. Forgetting the Start or Exit symbol.
2. Using a rectangle instead of a parallelogram for input/output.
3. Forgetting to connect symbols using arrows.
4. Writing incorrect conditions in decision symbols.
5. Forgetting to increment the loop variable.
6. Creating infinite loops by not updating the condition variable.
7. Forgetting to initialize variables before using them.

---

# 10. Quick Revision Sheet

| Component | Symbol | Purpose |
|---|---|---|
| Start / Exit | Oval | Beginning or ending |
| Input / Output | Parallelogram | Read or display data |
| Process | Rectangle | Calculations and assignments |
| Decision | Diamond | Condition checking |
| Arrows | Flow lines | Execution direction |

### Important Formulas

**Sum of two numbers:**

SUM = A + B

**Simple Interest:**

SI = (P × R × T) / 100

**Maximum of two numbers:**

MAX = A > B ? A : B

**Sum of first N natural numbers:**

SUM = N × (N + 1) / 2

### Important Concepts to Remember

- Algorithm = Step-by-step solution.
- Flowchart = Graphical representation.
- Pseudocode = Textual representation.
- Rectangle = Process.
- Parallelogram = Input/Output.
- Diamond = Decision.
- Oval = Start/Exit.

---

# 11. Chapter Completion Checklist

- [ ] Understand flowcharts.
- [ ] Learn all five flowchart components.
- [ ] Understand pseudocode.
- [ ] Understand algorithms.
- [ ] Practice all five examples.
- [ ] Revise interview questions.
- [ ] Write all C++ programs independently.
