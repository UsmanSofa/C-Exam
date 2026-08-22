# C Exam Programs

This project contains five C programs created as part of C programming exam practice. The programs cover conditional statements, arrays, functions, pointers, and nested loops.

---

## Program 1 — Student Marks, Average & Grade

### Explanation

This program takes marks for five subjects: Maths, Science, English, Gujarati, and Hindi.

It calculates the total marks and average marks, then determines the student's grade using an `if-else if-else` statement.

### Logic

1. Take marks of five subjects as input.
2. Calculate the total of all marks.
3. Calculate the average by dividing the total by 5.
4. Check the average using conditions.
5. Display the appropriate grade.

### Concepts Used

- Variables
- `scanf()` and `printf()`
- Arithmetic operators
- `if-else if-else`
- `float`

### Screenshot

![Program 1 Output](screenshots/program-1.png)

---

## Program 2 — Average of a 3×3 Matrix Using Function

### Explanation

This program takes 9 elements of a `3 × 3` matrix, displays the matrix, and calculates the average of all elements using a separate `average()` function.

### Logic

1. Create a `3 × 3` integer array.
2. Use nested `for` loops to accept all 9 elements.
3. Display the matrix.
4. Pass the array to the `average()` function.
5. Add all matrix elements.
6. Divide the sum by 9.
7. Return and display the average.

### Concepts Used

- Two-dimensional arrays
- Nested `for` loops
- Functions
- Function parameters
- `return`
- Type casting

### Screenshots

![Program 2 Input](screenshots/program-2-1.png)

![Program 2 Output](screenshots/program-2-2.png)

---

## Program 3 — Find Odd Elements from a 1D Array

### Explanation

This program takes elements of a one-dimensional array and prints only the odd elements using a separate function named `printOdd()`.

### Logic

1. Ask the user to enter the array size.
2. Store the array elements.
3. Pass the array and its size to the `printOdd()` function.
4. Check each element using the modulus operator.
5. If `arr[i] % 2 != 0`, print the element.

### Concepts Used

- One-dimensional arrays
- Functions
- Array parameters
- `for` loop
- Modulus `%` operator

### Screenshot

![Program 3 Output](screenshots/program-3.png)

---

## Program 4 — Find Even Elements Using Pointer

### Explanation

This program takes elements of a one-dimensional array and finds the even elements using a pointer.

The pointer stores the address of the first element of the array and accesses other elements using pointer arithmetic.

### Logic

1. Ask the user for the array size.
2. Store the elements in the array.
3. Create a pointer pointing to the first array element.
4. Access elements using pointer arithmetic.
5. Check whether each element is even.
6. Print the even elements.

The main condition used is:

```c
*(ptr + i) % 2 == 0
```

### Concepts Used

- One-dimensional arrays
- Pointers
- Pointer arithmetic
- Dereferencing
- Modulus `%` operator
- `for` loop

### Screenshot

![Program 4 Output](screenshots/program-4.png)

---

## Program 5 — Number Pattern Using Nested Loops

### Explanation

This program prints a number pattern using nested `for` loops.

Different loops are used to control the rows, spaces, and numbers required to create the pattern.

### Logic

1. The outer loop controls the number of rows.
2. An inner loop controls the spaces.
3. Another inner loop prints the numbers.
4. The values are updated according to the current row to create the required pattern.

### Concepts Used

- Nested loops
- `for` loop
- Pattern printing
- Increment operator
- Loop variables

### Screenshot

![Program 5 Output](screenshots/program-5.png)

---

## Concepts Covered

| Program | Main Concepts |
|---|---|
| Program 1 | Variables, arithmetic, `if-else`, grading |
| Program 2 | 2D arrays, nested loops, functions |
| Program 3 | 1D arrays, functions, modulus |
| Program 4 | Arrays, pointers, pointer arithmetic |
| Program 5 | Nested loops, number patterns |

---

## How to Compile and Run

Using GCC:

```bash
gcc program-1.c -o program-1
```

Run:

```bash
program-1
```

For the other programs, replace the filename accordingly.

---

## Conclusion

These programs demonstrate fundamental C programming concepts and provide practice with arrays, functions, pointers, conditional statements, and loops. They are useful for strengthening basic programming logic and preparing for C programming examinations.
