# Fraction!
🧮 Fraction (Rational Number) Class in C++

A clean and well-structured C++ implementation of a Fraction (Rational Number) class that supports arithmetic operations, comparisons, and input/output using operator overloading.

This project is ideal for:

Practicing OOP in C++
Understanding operator overloading
Working with fractions in simplified form

✨ Features

✔ Represents fractions as numerator / denominator
✔ Automatically simplifies fractions
✔ Handles negative signs correctly
✔ Prevents zero denominators
✔ Supports arithmetic operations
✔ Supports comparison operations
✔ Clean and user-friendly input/output

➕ Supported Operations

Arithmetic

+ Addition
- Subtraction
* Multiplication
/ Division

Comparison

==, !=
<, >
<=, >=

🧠 Implementation Notes

Simplification is done automatically on construction and after input using std::gcd from <numeric>.
Negative fractions are normalized so the sign is always on the numerator (e.g., 1/-2 becomes -1/2).
Zero denominator on input or construction triggers a warning and defaults to 1.
Comparison is done by cross-multiplication to avoid floating-point errors.
