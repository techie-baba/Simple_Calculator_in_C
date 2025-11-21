# 🔢 C Calculator Program

A simple interactive calculator written in **C**.  
This project demonstrates how to use loops, conditionals, and user input to perform arithmetic operations.

---

## 🚀 Features
- Supports **addition (+)**, **subtraction (-)**, **multiplication (*)**, and **division (/)**.
- Handles **division by zero** with an error message.
- Allows continuous calculations until the user exits (`x`).
- Displays the **final result** after exiting.

---

## 📂 Code Overview
1. User enters the **first number**.
2. Program repeatedly asks for an **operator** (`+`, `-`, `*`, `/`, or `x` to exit).
3. If not exiting, user enters the **second number**.
4. The calculation is performed and stored in `num1` (so results are cumulative).
5. Loop continues until user enters `x`.
6. Final result is displayed.

---

## 🖥️ Sample Output
```
Enter first number: 10
Enter (+, -, /, *) or x to exit: +
Enter second number: 5
Sum = 15.00
Enter (+, -, /, *) or x to exit: *
Enter second number: 2
Multiply = 30.00
Enter (+, -, /, *) or x to exit: /
Enter second number: 0
Error: Division by zero!
Enter (+, -, /, *) or x to exit: x
Final result = 30.00
```

---

## 🛠️ How to Compile & Run
1. Save the code in a file, e.g., `calculator.c`.
2. Open terminal/command prompt.
3. Compile the program:
   ```bash
   gcc calculator.c -o calculator
   ```
4. Run the program:
   ```bash
   ./calculator
   ```

---

## 🎯 Learning Concepts
This project helps you practice:
- `do...while` loops
- Conditional statements (`if`, `else if`)
- User input with `scanf`
- Error handling (division by zero)
- Cumulative calculations

---

## 📌 Future Improvements
- Add support for **modulus (%)**.
- Allow **resetting** the calculation without restarting.
- Implement **floating-point precision control**.
- Add a **menu-driven interface** for better usability.

---

## 🤝 Contributing
Feel free to fork this repository, improve the calculator, and submit a pull request.  
Suggestions and improvements are always welcome!

---

## 📜 License
This project is licensed under the MIT License – you’re free to use, modify, and distribute it.

Would you like me to also create a **flowchart diagram** of the calculator’s logic for your README? It would make the project more visual and exam-friendly.
