# 📚 Undo Redo String Project

A simple yet powerful implementation of a custom string handler that supports **Undo / Redo functionality** using stacks in C++.

This project demonstrates how text editors and modern applications manage state history internally using the **Stack (LIFO)** data structure.

The goal of this project is to deeply understand how Undo/Redo systems work at a low level by implementing them manually without using any external libraries or frameworks.

---

## 📌 Project Idea

This project simulates a basic version of undo/redo functionality similar to what is found in:

- Text editors (VS Code, Notepad++)
- Word processors
- IDEs and design tools

The system tracks changes made to a string and allows navigating through its history.

All functionality is implemented using:

- Stack data structure
- Object-Oriented Programming (OOP)
- State management logic
- Manual history tracking

No external libraries are used for undo/redo management.

---

## 🚀 Features

### 🔹 Set Value
- Updates the current string value
- Stores previous state in Undo stack
- Clears Redo stack automatically after new changes

### 🔹 Undo Operation
- Restores the previous state
- Moves current state to Redo stack
- Supports multiple step undo

### 🔹 Redo Operation
- Restores undone states
- Moves current state back to Undo stack
- Works only if no new change is made

---

## 🧠 Data Structure Used

### 🔹 Stack (LIFO)

Two stacks are used:

- `Undo` → stores previous states
- `Redo` → stores undone states

This allows efficient backtracking of string states.

---

## ⚙️ Internal Workflow

✔ When setting a new value:
- Push current value → Undo stack
- Update value
- Clear Redo stack

✔ When Undo is called:
- Push current value → Redo stack
- Pop last value from Undo → restore it

✔ When Redo is called:
- Push current value → Undo stack
- Pop last value from Redo → restore it

---

## 🎯 Purpose of the Project

This project was created for:

- Understanding how Undo/Redo systems work internally
- Practicing Stack data structure usage
- Strengthening C++ OOP skills
- Learning state management techniques
- Simulating real-world editor behavior

---

## 📌 Notes

- The project is lightweight and educational
- Focuses on logic rather than performance optimization
- It can be extended into a full text editor engine
- Easily adaptable for multi-step history systems