# Chapter 5 – Loops

**Course:** Apna College Sigma 8.0 – DSA with C++  
**Chapter:** 05  
**Language:** C++

---

# 1. Introduction to Loops

A loop is a programming construct that executes a block of code repeatedly as long as a specified condition is true.

Loops help us avoid writing the same code multiple times.

### Example Without Loop

```cpp
cout << "Hello" << endl;
cout << "Hello" << endl;
cout << "Hello" << endl;
cout << "Hello" << endl;
cout << "Hello" << endl;
```

### Example Using Loop

```cpp
for (int i = 1; i <= 5; i++) {
    cout << "Hello" << endl;
}
```

Both programs produce the same output.

However, loops make programs shorter, cleaner and easier to maintain.

## Types of Loops in C++

1. For Loop
2. While Loop
3. Do-While Loop

---

# 2. For Loop

## Definition

A for loop is used to execute a block of code repeatedly for a specified number of iterations.

It is commonly used when the number of iterations is known.

## Syntax

```cpp
for (initialization; condition; updation) {

    // Statements

}
```

### Three Components of a For Loop

| Component | Purpose |
|---|---|
| Initialization | Initializes the loop variable |
| Condition | Determines whether the loop continues |
| Updation | Updates the loop variable |

### Example

```cpp
for (int i = 1; i <= 5; i++) {
    cout << i << endl;
}
```

Output:

```text
1
2
3
4
5
```

## Working of For Loop

1. Initialization executes only once.
2. Condition is checked.
3. If the condition is true, the loop body executes.
4. Updation takes place.
5. The condition is checked again.
6. The loop terminates when the condition becomes false.

## Dry Run

Consider:

```cpp
for (int i = 1; i <= 3; i++) {
    cout << i << endl;
}
```

| Iteration | i | Condition | Output |
|---|---:|---|---|
| 1 | 1 | 1 <= 3 (True) | 1 |
| 2 | 2 | 2 <= 3 (True) | 2 |
| 3 | 3 | 3 <= 3 (True) | 3 |
| 4 | 4 | 4 <= 3 (False) | Stops |

Final Output:

```text
1
2
3
```

## Example: Print "apna college"

```cpp
for (int i = 1; i <= 5; i++) {
    cout << "apna college" << endl;
}
```

Output:

```text
apna college
apna college
apna college
apna college
apna college
```

## Example: Print N Natural Numbers

```cpp
int n = 5;

for (int i = 1; i <= n; i++) {
    cout << i << " ";
}
```

Output:

```text
1 2 3 4 5
```

## Example: Sum of N Natural Numbers

```cpp
int n = 5;
int sum = 0;

for (int i = 1; i <= n; i++) {
    sum += i;
}

cout << sum;
```

Output:

```text
15
```

### Formula: Sum of First N Natural Numbers

\[
S = \frac{n(n+1)}{2}
\]

For n = 5:

\[
S = \frac{5(5+1)}{2}
\]

\[
S = 15
\]

**Additional Interview Knowledge:** The formula calculates the sum in O(1) time, whereas the loop takes O(n) time.

---

# 3. While Loop

## Definition

A while loop executes a block of code repeatedly as long as the specified condition remains true.

It is useful when the number of iterations is not known beforehand.

## Syntax

```cpp
initialization;

while (condition) {

    // Statements

    updation;
}
```

## Example

```cpp
int count = 1;

while (count < 3) {

    cout << count << endl;

    count++;
}
```

Output:

```text
1
2
```

## Explanation

1. Initialize count to 1.
2. Check whether count is less than 3.
3. If true, print count.
4. Increment count.
5. Repeat until the condition becomes false.

## Important Rules

- Initialization generally happens before the loop.
- Condition is checked before executing the body.
- If the condition is initially false, the loop body does not execute.
- Update the loop variable to avoid an infinite loop.

---

# 4. Do-While Loop

## Definition

A do-while loop executes the loop body first and checks the condition afterward.

Therefore, the loop body executes at least once.

## Syntax

```cpp
do {

    // Statements

} while (condition);
```

Notice the semicolon after the while condition.

## Example

```cpp
int i = 1;

do {

    cout << i << endl;

    i++;

} while (i <= 5);
```

Output:

```text
1
2
3
4
5
```

## Important Property

The do-while loop executes at least once, even if the condition is initially false.

Example:

```cpp
int i = 10;

do {

    cout << i;

} while (i < 5);
```

Output:

```text
10
```

The body executes once before the condition is checked.

---

# 5. Difference Between For, While and Do-While

| Feature | For Loop | While Loop | Do-While Loop |
|---|---|---|---|
| Condition checking | Before execution | Before execution | After execution |
| Minimum executions | 0 | 0 | 1 |
| Initialization | Usually inside loop | Before loop | Before loop |
| Updation | Usually inside loop | Inside body | Inside body |
| Best use | Known iterations | Unknown iterations | At least one execution required |

---

# 6. Break Statement

## Definition

The break statement is used to terminate a loop immediately.

When break executes, control moves outside the nearest enclosing loop.

## Syntax

```cpp
break;
```

## Example

```cpp
for (int i = 1; i <= 10; i++) {

    if (i == 5) {
        break;
    }

    cout << i << endl;
}
```

Output:

```text
1
2
3
4
```

## Explanation

- The loop begins from 1.
- Numbers are printed.
- When i becomes 5, the break statement executes.
- The loop terminates immediately.

### Important Points

- Break terminates the nearest enclosing loop.
- It can also terminate a switch statement.
- Statements after break inside the same block are not executed.

---

# 7. Continue Statement

## Definition

The continue statement skips the remaining statements of the current loop iteration and moves to the next iteration.

Unlike break, continue does not terminate the entire loop.

## Syntax

```cpp
continue;
```

## Example

```cpp
for (int i = 1; i <= 5; i++) {

    if (i == 3) {
        continue;
    }

    cout << i << endl;
}
```

Output:

```text
1
2
4
5
```

## Explanation

- The loop starts from 1.
- When i becomes 3, continue executes.
- The remaining statements in that iteration are skipped.
- The loop continues with the next iteration.

## Difference Between Break and Continue

| Break | Continue |
|---|---|
| Terminates the loop | Skips current iteration |
| Control moves outside the loop | Control moves to the next iteration |
| Stops further iterations | Remaining iterations continue |

### Important Note

In a for loop, continue transfers control to the update expression before the next condition check.

In a while loop, continue transfers control to the condition check.

Be careful when using continue in a while loop because the loop variable might not be updated.

---

# 8. Prime Number

## Definition

A prime number is a natural number greater than 1 that has exactly two distinct positive factors:

1. 1
2. The number itself

### Examples

Prime numbers:

```text
2, 3, 5, 7, 11, 13, 17, 19
```

Non-prime numbers:

```text
4, 6, 8, 9, 10, 12
```

Important:

- 1 is not a prime number.
- 2 is the smallest prime number.
- 2 is the only even prime number.

---

# 9. Check Whether a Number Is Prime

A basic approach is to check whether any number from 2 to n-1 divides the given number.

If a divisor is found, the number is not prime.

Otherwise, it is prime.

## Logic

1. Take a number as input.
2. If the number is less than or equal to 1, it is not prime.
3. Check divisibility from 2 to n-1.
4. If any number divides it completely, it is not prime.
5. Otherwise, it is prime.

## Example

Number = 7

Check:

- 7 % 2 != 0
- 7 % 3 != 0
- 7 % 4 != 0
- 7 % 5 != 0
- 7 % 6 != 0

No divisor is found.

Therefore, 7 is prime.

---

# 10. Optimized Prime Number Checking

**Additional explanation of the optimization shown in the course material:**

Instead of checking divisors up to n-1, we only need to check divisors up to the square root of n.

## Why Do We Check Up to √n?

If a number n has a factor greater than √n, it must have another corresponding factor smaller than √n.

Therefore, if no divisor is found up to √n, the number is prime.

## Formula

\[
i \leq \sqrt{n}
\]

In C++, we can avoid calculating the square root directly by using:

```cpp
i * i <= n
```

## Example

Check whether 36 is prime.

\[
\sqrt{36} = 6
\]

We only need to check possible divisors up to 6.

- 36 % 2 = 0

Therefore, 36 is not prime.

## Time Complexity Comparison

| Approach | Time Complexity |
|---|---|
| Basic prime checking | O(n) |
| Optimized prime checking | O(√n) |

Space Complexity for both:

\[
O(1)
\]

---

# 11. Common Mistakes

| Mistake | Explanation |
|---|---|
| Forgetting loop updation | Can cause an infinite loop |
| Using wrong condition | May produce extra or missing iterations |
| Forgetting semicolon in do-while | Causes compilation error |
| Confusing break and continue | Break exits; continue skips |
| Checking prime numbers from 1 | 1 is not prime |
| Treating 2 as non-prime | 2 is prime |
| Checking all numbers up to n-1 unnecessarily | Use √n optimization |
| Forgetting to initialize sum | Initialize sum to 0 |

---

# 12. Frequently Asked Interview Questions

### Q1. What is a loop?

A loop repeatedly executes a block of code while a condition is satisfied.

### Q2. What are the types of loops in C++?

For loop, while loop and do-while loop.

### Q3. What is the difference between while and do-while?

While checks the condition before execution. Do-while checks it after execution.

### Q4. Which loop executes at least once?

Do-while loop.

### Q5. What is an infinite loop?

A loop that never terminates because its condition remains true or its termination condition is never reached.

### Q6. What is break?

Break immediately terminates the nearest enclosing loop.

### Q7. What is continue?

Continue skips the remaining statements of the current iteration.

### Q8. What is a prime number?

A number greater than 1 with exactly two positive factors.

### Q9. Is 1 a prime number?

No.

### Q10. Is 2 a prime number?

Yes. It is the smallest prime number and the only even prime number.

### Q11. Why do we check prime numbers up to √n?

Because factors occur in pairs. If a divisor greater than √n exists, a corresponding divisor smaller than √n must also exist.

### Q12. What is the time complexity of optimized prime checking?

O(√n).

### Q13. What is the formula for the sum of N natural numbers?

\[
S = \frac{n(n+1)}{2}
\]

### Q14. Can a for loop be written without initialization?

Yes. Initialization can be performed before the loop.

### Q15. Can a while loop execute zero times?

Yes. If its initial condition is false, its body does not execute.

---

# 13. Quick Revision Sheet

| Topic | Important Point |
|---|---|
| For Loop | Initialization, condition, updation |
| While Loop | Condition checked first |
| Do-While | Executes at least once |
| Break | Terminates loop |
| Continue | Skips current iteration |
| Prime Number | Exactly two positive factors |
| Smallest Prime | 2 |
| 1 | Not prime |
| Basic Prime Check | O(n) |
| Optimized Prime Check | O(√n) |

### Important Formulas

**Sum of N Natural Numbers**

\[
S = \frac{n(n+1)}{2}
\]

**Prime Checking Optimization**

\[
i \leq \sqrt{n}
\]

Equivalent loop condition:

```cpp
i * i <= n
```

---

