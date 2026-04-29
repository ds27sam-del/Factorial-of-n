# C++ Factorial Calculator: Iteration vs. Recursion

A robust C++ terminal application designed to calculate the factorial of a given number ($n!$). This project goes beyond a simple loop implementation by demonstrating algorithmic variety, memory constraint management, and rigorous input validation.

## 🚀 Key Features

* **Dual Algorithms:** Implements both Iterative and Recursive functions, demonstrating an understanding of different algorithmic approaches and their respective space/time complexities.
* **Overflow Prevention:** Utilizes `unsigned long long` data types to maximize the calculable range, safely handling factorials up to `20!`.
* **Robust Input Validation:** Implements `<limits>` to clear input buffers, preventing infinite loops if a user enters characters, strings, or negative numbers. 
* **Memory Boundary Enforcement:** Hard-caps user input at `n = 20` to proactively prevent 64-bit integer overflow.

## 🧠 Algorithmic Complexity

* **Iterative Method:** Time Complexity: $O(n)$, Space Complexity: $O(1)$. This is the most memory-efficient approach.
* **Recursive Method:** Time Complexity: $O(n)$, Space Complexity: $O(n)$. Demonstrates call-stack utilization through base-cases and recursive steps.

## 🛠️ Technology Stack

* **Language:** C++
* **Core Concepts:** OOP (Static Methods), Recursion, Error Handling, Primitive Data Limits.

## ⚙️ How to Compile and Run

1. Open your terminal or IDE.
2. Navigate to the folder containing the file.
3. Compile the code using G++:
   ```bash
   g++ "Factorial of n.cpp" -o factorial_calc

Run the executable:

Windows: factorial_calc.exe

Linux/Mac: ./factorial_calc

🖥️ Example Output
=== ADVANCED FACTORIAL CALCULATOR ===
Enter a positive integer (0 to 20): 10

Results for 10! :
Iterative Method : 3628800
Recursive Method : 3628800

Calculate another? (y/n): n
Program closed. Thank you!