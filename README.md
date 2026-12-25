# IMPLEMENT STACK APPLICATION USING TEMPLATES

## 📌 Project Overview

This project implements a **Stack Application using C++ Class Templates**. It demonstrates the concept of generic programming by allowing the same stack implementation to work with multiple data types.

The application provides a menu-driven interface to perform basic stack operations on Integer, Character, Float, Double and String data types.

## ✨ Features

- Implemented Stack using C++ Class Templates.
- Supports five data types:
  - Integer (`int`)
  - Character (`char`)
  - Float (`float`)
  - Double (`double`)
  - String (`string`)
- Performs basic stack operations:
  - Push – Insert an element into the stack.
  - Pop – Remove the top element from the stack.
  - Display – Display stack elements.
- Handles Stack Overflow and Stack Underflow conditions.
- Maintains separate stacks for each data type.
- Allows users to continue with an existing stack or create a new stack.
- Limits the stack capacity to 5 elements.

## 📂 Project Structure

```text
IMPLEMENT-STACK-APPLICATION-USING-TEMPLATES/
│
├── main_fun.cpp
├── header.h
├── stack.cpp
└── README.md
```

## 🛠️ Technologies Used

- **Programming Language:** C++
- **Concepts:** Class Templates, OOP, Stack Data Structure, LIFO
- **Compiler:** G++ (GNU C++ Compiler)
- **IDE:** Visual Studio Code

## ⚙️ Compilation and Execution

### Compile

```bash
g++ main_fun.cpp -o stack
```

### Run on Linux

```bash
./stack
```

### Run on Windows

```bash
stack.exe
```

**Note:** The template implementation file (`stack.cpp`) is included through `header.h`, so compile `main_fun.cpp` only.

## 📖 Concepts Demonstrated

- Class Templates and Generic Programming
- Stack Data Structure
- Last In, First Out (LIFO) Principle
- Template Member Functions
- Function Definitions and Header Files
- Input Validation
- Stack Overflow and Underflow Handling


## 👩‍💻 Author

**Chandrakala Peddakotla**

---

*This project was developed as part of my C++ programming practice to strengthen my understanding of class templates and generic programming.*
