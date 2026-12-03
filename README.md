# Advance Java Class

This repository contains beginner programs in Java, C, and C++ for practicing
basic input, arithmetic, and control flow.

## Exercises

Each language folder contains these five exercises:

| Program | Description |
| --- | --- |
| `Addition` | Reads two numbers and prints their sum. |
| `OddOrEven` | Checks whether an integer is odd or even. |
| `GreatestOfThree` | Reads three integers and prints the greatest. |
| `Factorial` | Calculates the factorial of an integer from 0 to 20. |
| `SumOfDigits` | Adds the digits of an integer. For negative input, the minus sign is ignored. |

The files are in the repository root for Java, in `C/` for C, and in `Cpp/` for
C++.

## Compile and run Java

From the repository folder:

```bash
javac Addition.java
java Addition
```

Replace `Addition` with `OddOrEven`, `GreatestOfThree`, `Factorial`, or
`SumOfDigits` to run a different exercise.

## Compile and run C

With GCC, from the repository folder in PowerShell:

```powershell
gcc C\Addition.c -o Addition.exe
.\Addition.exe
```

Replace `Addition.c` with another `.c` file in `C/` to build a different
exercise.

## Compile and run C++

With G++, from the repository folder in PowerShell:

```powershell
g++ Cpp\Addition.cpp -o Addition.exe
.\Addition.exe
```

Replace `Addition.cpp` with another `.cpp` file in `Cpp/` to build a different
exercise.

All programs prompt for their input in the terminal.
