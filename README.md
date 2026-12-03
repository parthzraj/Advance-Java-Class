# Advance Java Class

This repository contains beginner programs in Java, C, and C++ for practicing
basic input, arithmetic, and control flow.

## Exercises

Each language has these exercises:

| Program | Description |
| --- | --- |
| `Addition` | Reads two numbers and prints their sum. |
| `OddOrEven` | Checks whether an integer is odd or even. |
| `GreatestOfThree` | Reads three integers and prints the greatest. |
| `Factorial` | Calculates the factorial of an integer from 0 to 20. |
| `SumOfDigits` | Adds the digits of an integer. For negative input, the minus sign is ignored. |
| `Fibonacci` | Prints a requested number of Fibonacci terms, starting with 0 and 1. |
| `ArmstrongNumber` | Checks whether a non-negative integer equals the sum of its digits raised to the number of digits. |
| `MatrixAddition` | Adds two matrices of the same dimensions (up to 10 × 10). |
| `MatrixSubtraction` | Subtracts the second matrix from the first (up to 10 × 10). |
| `ReverseNumber` | Reverses the digits of an integer. |
| `ReverseString` | Reverses the characters in a line of text. |

The files are in the repository root for Java, in `C/` for C, and in `Cpp/` for
C++.

## Compile and run Java

From the repository folder:

```bash
javac Addition.java
java Addition
```

Replace `Addition` with any Java program name from the table above to run a
different exercise.

## Compile and run C

With GCC, from the repository folder in PowerShell:

```powershell
gcc C\Addition.c -o Addition.exe
.\Addition.exe
```

Replace `Addition.c` with another `.c` file in `C/` to build a different
exercise. For example, `gcc C\Fibonacci.c -o Fibonacci.exe`.

## Compile and run C++

With G++, from the repository folder in PowerShell:

```powershell
g++ Cpp\Addition.cpp -o Addition.exe
.\Addition.exe
```

Replace `Addition.cpp` with another `.cpp` file in `Cpp/` to build a different
exercise. For example, `g++ Cpp\Fibonacci.cpp -o Fibonacci.exe`.

All programs prompt for their input in the terminal. The Fibonacci programs
accept 1 to 93 terms so results fit in a signed 64-bit integer.
