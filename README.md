# Generic Data Structure Library (C++)

A collection of reusable and generic data structures implemented using **C++ Templates**.

This project aims to develop a library of fundamental data structures with support for multiple data types. Each data structure is implemented using classes, templates, and dynamic memory allocation.

## 📌 Project Overview

The **Generic Data Structure Library** is designed to demonstrate the implementation and working of commonly used data structures in C++.

By using templates, the library allows the same implementation to work with different data types such as `int`, `float`, `double`, and `char`, without writing separate code for each type.

## 🚀 Features

- Generic implementation using C++ Templates.
- Dynamic memory allocation.
- Reusable data structure classes.
- Separate header files (`.hpp`) for implementations.
- Basic operations such as insertion, deletion, traversal, and counting.

## 📂 Data Structures

### Linked Lists

| Data Structure | Status |
|---|---|
| Singly Linear Linked List | ✅ Implemented |
| Doubly Linear Linked List | ✅ Implemented |
| Singly Circular Linked List | 🔄 Planned |
| Doubly Circular Linked List | 🔄 Planned |

*More data structures will be added as development progresses.*

## 🛠️ Technologies Used

- **Language:** C++
- **Concepts:** Templates, Classes, Structures, Pointers, Dynamic Memory Allocation
- **Header Files:** `.hpp`
- **Compiler:** GCC (g++)

## ⚙️ Compilation and Execution

Clone the repository:

```bash
git clone https://github.com/Soham-devx/Generic_DS.git
```

Navigate to the project directory:

```bash
cd Generic_DS
```

Compile the main program:

```bash
g++ Main.cpp -o Main
```

Run the executable:

```bash
./Main
```

## 💻 Example Usage

```cpp
#include "SinglyLL.hpp"

int main()
{
    SinglyLL<int> obj;

    obj.InsertFirst(30);
    obj.InsertFirst(20);
    obj.InsertLast(40);

    obj.Display();

    return 0;
}
```

The same generic implementation can be used with other supported data types:

```cpp
SinglyLL<float> fobj;
SinglyLL<char> cobj;
SinglyLL<double> dobj;
```

## 🎯 Project Goals

- Implement fundamental data structures using templates.
- Understand generic programming in C++.
- Build reusable and modular components.
- Improve memory management and pointer handling.
- Develop a structured data structure library.

## 👨‍💻 Author

**Soham Vade**

GitHub: [Soham-devx](https://github.com/Soham-devx)

---

⭐ If you find this project useful, consider giving it a star!

**Note:** This project is actively under development. More data structures and operations will be added in future updates.
