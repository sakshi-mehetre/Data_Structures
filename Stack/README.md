# Stack – C++ Programming

## Description

This folder contains the implementation of **Stack Data Structure** using a Singly Linear Linked List in C++.

Stack is a linear data structure that follows the **LIFO (Last In, First Out)** principle. The element inserted last is removed first.

The implementation supports basic stack operations such as Push, Pop, Display, and Count.

Two implementations are provided:

1. **Normal Stack:** Stack implementation using integer data type.
2. **Generic Stack:** Stack implementation using C++ Templates to support different data types.

## Files Included

| Sr. No. | File Name | Description |
|:---:|---|---|
| 1 | Stack.cpp | Implementation of Stack using integer data type. |
| 2 | GenericStack.cpp | Implementation of Generic Stack using C++ Templates. |

## Stack Operations

| Operation | Description |
|---|---|
| Push | Inserts a new element at the top of the stack. |
| Pop | Removes and returns the top element from the stack. |
| Display | Displays all elements present in the stack. |
| Count | Returns the total number of elements in the stack. |

## Concepts Used

- Data Structures
- Stack
- Singly Linear Linked List
- Structure (`struct`)
- Classes and Objects
- Constructors
- Dynamic Memory Allocation (`new`)
- Dynamic Memory Deallocation (`delete`)
- Pointers
- Functions
- Templates
- Generic Programming
- LIFO Principle

## Technologies Used

- **Programming Language:** C++
- **Compiler:** G++
- **Editor:** Visual Studio Code
- **Platform:** Windows

## How to Run the Programs

1. Install a C++ compiler (G++) on your system.
2. Clone or download this repository.
3. Open the Stack folder in Visual Studio Code.
4. Open the terminal.
5. Compile and execute the program.

**For Normal Stack:**

```bash
g++ Stack.cpp -o Stack
./Stack
```

**For Generic Stack:**

```bash
g++ GenericStack.cpp -o GenericStack
./GenericStack
```

*Note: On Windows, execute the generated program using `Stack.exe` or `GenericStack.exe`.*

## Sample Output

```text
Stack object is created Succesfully

121
111
101
51
21
11

Number of element in stack are : 6

removed element : 121

111
101
51
21
11

Number of element in stack are : 5
```

## Generic Stack

The Generic Stack implementation uses C++ Templates to create a stack that can store different data types without rewriting the implementation.

**Example:**

```cpp
Stack<int> obj1;
Stack<float> obj2;
Stack<double> obj3;
Stack<char> obj4;
```

## Author

**Sakshi Dnyaneshwar Mehetre**

Data Structures – C++ Programming

---

*This implementation is part of my Data Structures learning journey, focused on understanding Stack operations, Linked Lists, Dynamic Memory Management, and Generic Programming using C++ Templates.*
