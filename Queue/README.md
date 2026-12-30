# Queue – C++ Programming

## Description

This folder contains the implementation of **Queue Data Structure** using a Singly Linear Linked List in C++.

Queue is a linear data structure that follows the **FIFO (First In, First Out)** principle. The element inserted first is removed first.

Two implementations are provided:

1. **Normal Queue:** Queue implementation using integer data type.
2. **Generic Queue:** Queue implementation using C++ Templates to support different data types.

## Files Included

| Sr. No. | File Name | Description |
|:---:|---|---|
| 1 | Queue.cpp | Implementation of Queue using integer data type. |
| 2 | GenericQueue.cpp | Implementation of Generic Queue using C++ Templates. |

## Queue Representation

Queue is implemented using a Singly Linear Linked List. Each node contains two parts: Data and Next pointer.

**Initial Queue Representation:**

```text
 FRONT                                      REAR
   |                                          |
   v                                          v
+------+    +------+    +------+    +------+
|  11  |--->|  21  |--->|  51  |--->| 101  |---> NULL
+------+    +------+    +------+    +------+

  DEQUEUE                              ENQUEUE
  (Delete)                              (Insert)
```

**Note:** The `first` pointer represents the FRONT of the Queue. New elements are inserted at the REAR, and elements are removed from the FRONT.

## Queue Operations

### 1. Enqueue Operation

Enqueue operation inserts a new element at the REAR of the Queue.

**Before Enqueue(121):**

```text
 FRONT                                  REAR
   |                                      |
   v                                      v
+------+    +------+    +------+    +------+
|  11  |--->|  21  |--->|  51  |--->| 101  |---> NULL
+------+    +------+    +------+    +------+
```

**After Enqueue(121):**

```text
 FRONT                                              REAR
   |                                                  |
   v                                                  v
+------+    +------+    +------+    +------+    +------+
|  11  |--->|  21  |--->|  51  |--->| 101  |--->| 121  |---> NULL
+------+    +------+    +------+    +------+    +------+
```

**Steps:**

1. Create a new node using dynamic memory allocation.
2. Store the given value in the Data field.
3. Set the next pointer of the new node to NULL.
4. Check whether the Queue is empty.
5. If empty, assign the new node to first.
6. Otherwise, traverse to the last node and connect it to the new node.
7. Increment the element count.

### 2. Dequeue Operation

Dequeue operation removes and returns the element from the FRONT of the Queue.

**Before Dequeue():**

```text
 FRONT                                  REAR
   |                                      |
   v                                      v
+------+    +------+    +------+    +------+
|  11  |--->|  21  |--->|  51  |--->| 101  |---> NULL
+------+    +------+    +------+    +------+
```

**After Dequeue():**

```text
 FRONT                        REAR
   |                            |
   v                            v
+------+    +------+    +------+
|  21  |--->|  51  |--->| 101  |---> NULL
+------+    +------+    +------+
```

**Steps:**

1. Check whether the Queue is empty.
2. Store the data of the first node.
3. Create a temporary pointer to the first node.
4. Move first to the next node.
5. Delete the previous first node.
6. Decrement the element count.
7. Return the removed element.

## Queue Operations Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Create Queue Object]
    B --> C[Initialize first = NULL]
    C --> D{Select Operation}
    D -->|Enqueue| E[Create New Node]
    E --> F[Store Data]
    F --> G{Is Queue Empty?}
    G -->|Yes| H[Assign first = New Node]
    G -->|No| I[Traverse to Last Node]
    I --> J[Connect Last Node to New Node]
    H --> K[Increment Count]
    J --> K
    K --> D
    D -->|Dequeue| L{Is Queue Empty?}
    L -->|Yes| M[Return Empty Status]
    L -->|No| N[Store Front Element]
    N --> O[Move first to Next Node]
    O --> P[Delete Old Front Node]
    P --> Q[Decrement Count]
    Q --> R[Return Removed Element]
    M --> D
    R --> D
    D -->|Display| S[Display Queue Elements]
    S --> D
    D -->|Count| T[Return Element Count]
    T --> D
    D -->|Exit| U([Stop])
```

## Queue Operations Table

| Operation | Description |
|---|---|
| Enqueue | Inserts an element at the REAR of the Queue. |
| Dequeue | Removes and returns the FRONT element. |
| Display | Displays all Queue elements. |
| Count | Returns the total number of elements. |

## Concepts Used

- Data Structures
- Queue
- Singly Linear Linked List
- FIFO Principle
- Structure (`struct`)
- Classes and Objects
- Constructors
- Dynamic Memory Allocation (`new`)
- Dynamic Memory Deallocation (`delete`)
- Pointers
- Functions
- Templates
- Generic Programming

## Technologies Used

- **Programming Language:** C++
- **Compiler:** G++
- **Editor:** Visual Studio Code
- **Platform:** Windows

## How to Run the Programs

**Normal Queue:**

```bash
g++ Queue.cpp -o Queue
./Queue
```

**Generic Queue:**

```bash
g++ GenericQueue.cpp -o GenericQueue
./GenericQueue
```

*Note: On Windows, execute the generated program using `Queue.exe` or `GenericQueue.exe`.*

## Sample Output

```text
Queue object is created Succesfully

Elements of Queue are :
 | 11 | - | 21 | - | 51 | - | 101 | - | 111 | - | 121 | -

Number of element in queue are : 6

removed element : 11

Elements of Queue are :
 | 21 | - | 51 | - | 101 | - | 111 | - | 121 | -

Number of element in queuq are : 5
```

## Generic Queue

The Generic Queue implementation uses C++ Templates to support different data types without rewriting the implementation.

**Example:**

```cpp
Queue<int> obj1;
Queue<float> obj2;
Queue<double> obj3;
Queue<char> obj4;
```

## Author

**Sakshi Dnyaneshwar Mehetre**

Data Structures – C++ Programming

---

*This implementation is part of my Data Structures learning journey, focused on understanding Queue operations, Linked Lists, Dynamic Memory Management, FIFO principles, and Generic Programming using C++ Templates.*
