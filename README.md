# 📘 C++ Complete Tutorial

> **One file. Every topic. Production-quality comments.**  
> A single `.cpp` reference file that covers the full W3Schools C++ curriculum — written to replace a paid course.

---

## 📋 Table of Contents

- [About](#about)
- [Who This Is For](#who-this-is-for)
- [Topics Covered](#topics-covered)
- [Getting Started](#getting-started)
  - [Prerequisites](#prerequisites)
  - [Compile & Run](#compile--run)
- [File Structure](#file-structure)
- [Section Breakdown](#section-breakdown)
  - [Section 1 — Headers & Namespaces](#section-1--headers--namespaces)
  - [Section 2 — Variables & Data Types](#section-2--variables--data-types)
  - [Section 3 — Operators](#section-3--operators)
  - [Section 4 — Strings](#section-4--strings)
  - [Section 5 — Math](#section-5--math)
  - [Section 6 — Booleans](#section-6--booleans)
  - [Section 7 — Control Flow](#section-7--control-flow)
  - [Section 8 — Arrays](#section-8--arrays)
  - [Section 9 — Structures](#section-9--structures)
  - [Section 10 — Enumerations](#section-10--enumerations)
  - [Section 11 — References](#section-11--references)
  - [Section 12 — Pointers & Memory Management](#section-12--pointers--memory-management)
  - [Section 13 — Functions](#section-13--functions)
  - [Section 14 — Lambdas](#section-14--lambdas)
  - [Section 15 — Object-Oriented Programming](#section-15--object-oriented-programming)
  - [Section 16 — File I/O](#section-16--file-io)
  - [Section 17 — Date & Time](#section-17--date--time)
  - [Section 18 — Exceptions & Error Handling](#section-18--exceptions--error-handling)
  - [Section 19 — STL Data Structures](#section-19--stl-data-structures)
  - [Section 20 — STL Algorithms](#section-20--stl-algorithms)
  - [Section 21 — Input Validation & How-To](#section-21--input-validation--how-to)
- [Quick Reference Cheat Sheet](#quick-reference-cheat-sheet)
- [Compiler Flags Explained](#compiler-flags-explained)
- [Recommended Learning Path](#recommended-learning-path)
- [Common Mistakes to Avoid](#common-mistakes-to-avoid)
- [Author](#author)
- [License](#license)

---

## About

`cpp_complete_tutorial.cpp` is a **single, self-contained C++ source file** designed to be the only reference you need when learning or revisiting C++. Every section is:

- **Clearly labelled** with section headers in comments
- **Fully runnable** — compile once, all 21 sections execute
- **Heavily annotated** — every concept explained inline
- **Practical** — real code patterns, not toy snippets

This file mirrors the complete W3Schools C++ curriculum and goes beyond it with C++11/14/17 features.

---

## Who This Is For

| Level | How to use this file |
|-------|----------------------|
| 🟢 **Beginner** | Read top to bottom. Run it. Tweak the examples. |
| 🟡 **Intermediate** | Use as a quick lookup. `Ctrl+F` any topic. |
| 🔴 **Advanced** | Reference the STL, templates, and OOP sections for patterns. |

---

## Topics Covered

```
✅ Variables & Data Types       ✅ Strings & String Methods
✅ Operators (all types)        ✅ Math Functions
✅ Booleans                     ✅ Control Flow (if/switch/loops)
✅ Arrays (1D & 2D)             ✅ Structures (struct)
✅ Enumerations (enum)          ✅ References
✅ Pointers & Memory Management ✅ Functions & Overloading
✅ Recursion                    ✅ Lambda Functions
✅ Scope (local/global/static)  ✅ OOP (Classes & Objects)
✅ Constructors & Destructors   ✅ Encapsulation & Access Specifiers
✅ Friend Functions             ✅ Inheritance
✅ Polymorphism (virtual)       ✅ Templates (function & class)
✅ File I/O (text & binary)     ✅ Date & Time
✅ Exceptions & Error Handling  ✅ Custom Exceptions
✅ STL: vector, list, stack     ✅ STL: queue, deque, set, map
✅ Iterators                    ✅ STL Algorithms
✅ Namespaces                   ✅ Input Validation
```

---

## Getting Started

### Prerequisites

You need a C++ compiler that supports **C++17** or later.

| Platform | Recommended Compiler | Install |
|----------|----------------------|---------|
| Linux / WSL | GCC (g++) | `sudo apt install g++` |
| macOS | Clang (via Xcode) | `xcode-select --install` |
| Windows | MinGW-w64 or MSVC | [mingw-w64.org](https://www.mingw-w64.org) |
| Any OS | Online compiler | [godbolt.org](https://godbolt.org) · [replit.com](https://replit.com) |

Verify your compiler:
```bash
g++ --version
# Should show version 7.0 or higher
```

---

### Compile & Run

**Basic (C++17, recommended):**
```bash
g++ -std=c++17 -o tutorial cpp_complete_tutorial.cpp
./tutorial
```

**With all warnings enabled (best practice):**
```bash
g++ -std=c++17 -Wall -Wextra -o tutorial cpp_complete_tutorial.cpp
./tutorial
```

**With debug symbols (for GDB debugging):**
```bash
g++ -std=c++17 -g -o tutorial cpp_complete_tutorial.cpp
gdb ./tutorial
```

**Optimised build:**
```bash
g++ -std=c++17 -O2 -o tutorial cpp_complete_tutorial.cpp
./tutorial
```

**On Windows (MinGW):**
```bash
g++ -std=c++17 -o tutorial.exe cpp_complete_tutorial.cpp
tutorial.exe
```

---

## File Structure

```
cpp_complete_tutorial.cpp
│
├── SECTION 1  — Headers & Namespaces
├── SECTION 2  — Variables & Data Types
├── SECTION 3  — Operators
├── SECTION 4  — Strings
├── SECTION 5  — Math
├── SECTION 6  — Booleans
├── SECTION 7  — Control Flow
├── SECTION 8  — Arrays
├── SECTION 9  — Structures
├── SECTION 10 — Enumerations
├── SECTION 11 — References
├── SECTION 12 — Pointers & Memory Management
├── SECTION 13 — Functions (overloading, default params, recursion, scope)
├── SECTION 14 — Lambdas
├── SECTION 15 — OOP (classes, inheritance, polymorphism, templates, friends)
├── SECTION 16 — File I/O
├── SECTION 17 — Date & Time
├── SECTION 18 — Exceptions & Error Handling
├── SECTION 19 — STL Data Structures
├── SECTION 20 — STL Algorithms
├── SECTION 21 — Input Validation & How-To
└── main()     — Calls all sections in order
```

Side effects when run:
- Creates `demo.txt` (text file demo)
- Creates `data.bin` (binary file demo)

Both are safe to delete after running.

---

## Section Breakdown

### Section 1 — Headers & Namespaces

Covers every `#include` directive used in the file and explains what each library provides. Demonstrates:

- Standard Library namespace (`std`)
- Custom namespace creation (`namespace MyApp {}`)
- Namespace member access with `::`

```cpp
namespace MyApp {
    int version = 1;
    void greet() { cout << "[MyApp v" << version << "] Hello!\n"; }
}

MyApp::greet(); // outputs: [MyApp v1] Hello!
```

---

### Section 2 — Variables & Data Types

All primitive types with their memory sizes, signed/unsigned variants, floating-point precision differences, and `auto` type deduction.

| Type | Size | Range |
|------|------|-------|
| `int` | 4 bytes | ±2.1 billion |
| `long long` | 8 bytes | ±9.2 × 10¹⁸ |
| `float` | 4 bytes | ~7 decimal digits |
| `double` | 8 bytes | ~15 decimal digits |
| `char` | 1 byte | 0–255 (ASCII) |
| `bool` | 1 byte | `true` / `false` |

Also covers `const`, C-style casts vs `static_cast<>`, and `sizeof()`.

---

### Section 3 — Operators

Every operator category:

- **Arithmetic** — `+`, `-`, `*`, `/`, `%`
- **Increment/Decrement** — `++x` (pre) vs `x++` (post)
- **Assignment shorthand** — `+=`, `-=`, `*=`, `/=`, `%=`
- **Comparison** — `==`, `!=`, `<`, `>`, `<=`, `>=`
- **Logical** — `&&`, `||`, `!`
- **Bitwise** — `&`, `|`, `^`, `~`, `<<`, `>>`
- **Ternary** — `condition ? a : b`

---

### Section 4 — Strings

Full `std::string` API coverage:

```cpp
string s = "Hello World";
s.length()          // 11
s.substr(6, 5)      // "World"
s.find("World")     // 6
s.replace(0, 5, "Hi") // "Hi World"
s.erase(2, 1)       // remove 1 char at index 2
s.insert(0, "Hey ") // prepend
stoi("42")          // string → int
to_string(3.14)     // number → string
```

Also covers C-style `char` arrays and `toupper()`/`tolower()` character functions.

---

### Section 5 — Math

All `<cmath>` functions with examples. Key functions:

```cpp
sqrt(16)    // 4
pow(2, 10)  // 1024
abs(-7)     // 7
floor(4.9)  // 4
ceil(4.1)   // 5
round(4.5)  // 5
log(M_E)    // 1
M_PI        // 3.14159...
```

Random number generation using `rand()` and `srand(time(0))`.

---

### Section 6 — Booleans

Boolean logic, `boolalpha` output formatting, integer-to-bool conversion rules (0 = `false`, everything else = `true`).

---

### Section 7 — Control Flow

| Construct | Use when |
|-----------|----------|
| `if / else if / else` | Range conditions, complex logic |
| `switch` | Exact value matching (int, char, enum) |
| `while` | Loop count unknown, check first |
| `do-while` | Must execute at least once |
| `for` | Known iteration count |
| Range-based `for` | Iterating collections |
| `break` | Exit loop/switch early |
| `continue` | Skip current iteration |

Includes a nested loop multiplication table example.

---

### Section 8 — Arrays

- Static declaration and initialisation
- Index-based access and modification
- `sizeof` array size trick: `sizeof(arr) / sizeof(arr[0])`
- 2D arrays (matrix)
- Sorting with `std::sort`
- Range-based for loop over arrays

---

### Section 9 — Structures

```cpp
struct Student {
    string name;
    int    age;
    double gpa;
};
Student s = {"Emmanuel", 21, 4.0};
```

Covers member access with `.`, arrays of structs, and nested structs.

---

### Section 10 — Enumerations

```cpp
enum Direction { NORTH, SOUTH, EAST, WEST }; // values: 0, 1, 2, 3
enum class Color { RED, GREEN, BLUE };        // scoped — safer
```

Scoped enums (`enum class`) require the type prefix (`Color::GREEN`) and prevent accidental integer comparisons.

---

### Section 11 — References

A reference is an **alias** — not a copy, not a pointer. Must be initialised at declaration and cannot be rebound.

```cpp
int x = 10;
int& ref = x;
ref = 20; // x is now 20
```

Primary use: pass-by-reference in function parameters (see Section 13).

---

### Section 12 — Pointers & Memory Management

Core pointer concepts:

```cpp
int x = 42;
int* p = &x;   // p holds address of x
*p = 99;       // dereference to write (x is now 99)
```

Memory management:

| Operation | Syntax | Notes |
|-----------|--------|-------|
| Allocate single | `new int(7)` | Returns pointer |
| Allocate array | `new int[n]` | Returns pointer to first |
| Free single | `delete ptr` | Nullify after: `ptr = nullptr` |
| Free array | `delete[] ptr` | Must use `[]` for arrays |

> ⚠️ Every `new` must have a matching `delete`. Forgetting = memory leak.

---

### Section 13 — Functions

Covers all function patterns:

| Pattern | Description |
|---------|-------------|
| Pass by value | Copy made — original unchanged |
| Pass by reference (`&`) | Alias — modifies original |
| Pass by pointer (`*`) | Address passed — modifies via dereference |
| Default parameters | `double power(double b, int e = 2)` |
| Function overloading | Same name, different signatures |
| Recursion | Function calls itself with a base case |
| Variable scope | Local, global, block, `static` local |

Recursive examples: `factorial(n)` and `fibonacci(n)`.

---

### Section 14 — Lambdas

Anonymous functions defined inline (C++11+):

```cpp
// Basic lambda
auto multiply = [](int a, int b) -> int { return a * b; };

// Capture by value
int base = 10;
auto addBase = [base](int x) { return x + base; };

// Capture by reference
auto setBase = [&base](int x) { base = x; };

// Generic lambda (C++14)
auto maxOf = [](auto a, auto b) { return a > b ? a : b; };

// Immediately Invoked
int result = [](int x, int y){ return x * y; }(4, 5);

// Stored in std::function
function<int(int,int)> fn = [](int a, int b){ return a - b; };
```

---

### Section 15 — Object-Oriented Programming

The four pillars of OOP, fully demonstrated:

**Encapsulation** — private data, public getters/setters with validation.

**Inheritance** — `class Dog : public Animal` — Dog gets all public/protected Animal members.

**Polymorphism** — `virtual` + `override` enables runtime dispatch:
```cpp
Animal* a = new Dog("Rex", 3, "Lab");
a->speak(); // calls Dog::speak(), not Animal::speak()
```

**Abstraction** — pure virtual functions (interface pattern):
```cpp
virtual void speak() = 0; // must be overridden in derived class
```

Also covers:
- Constructor initialiser lists (efficient member init)
- Destructors (cleanup on scope exit)
- Friend functions (trusted non-member access to private data)
- Function templates and class templates

---

### Section 16 — File I/O

```cpp
// Write
ofstream out("file.txt");
out << "Hello File!\n";
out.close();

// Append
ofstream app("file.txt", ios::app);
app << "New line\n";

// Read
ifstream in("file.txt");
string line;
while (getline(in, line)) cout << line << "\n";
in.close();

// Binary
ofstream bin("data.bin", ios::binary);
bin.write(reinterpret_cast<char*>(&data), sizeof(data));
```

---

### Section 17 — Date & Time

```cpp
time_t now = time(0);
tm* t = localtime(&now);
char buf[100];
strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", t);
// Output: "2026-05-07 14:30:00"
```

Access individual fields: `t->tm_year + 1900`, `t->tm_mon + 1`, `t->tm_mday`.

---

### Section 18 — Exceptions & Error Handling

```cpp
// Custom exception
class DivisionByZeroException : public exception {
public:
    const char* what() const noexcept override {
        return "Division by zero!";
    }
};

// Usage
try {
    throw DivisionByZeroException();
}
catch (const DivisionByZeroException& e) { cerr << e.what(); }
catch (const exception& e)               { cerr << e.what(); }
catch (...)                              { cerr << "Unknown"; }
```

Standard exceptions: `out_of_range`, `invalid_argument`, `runtime_error`, `bad_alloc`.

---

### Section 19 — STL Data Structures

| Container | Underlying Structure | Access | Insert/Delete |
|-----------|----------------------|--------|---------------|
| `vector` | Dynamic array | O(1) random | O(1) end, O(n) middle |
| `list` | Doubly-linked list | O(n) | O(1) anywhere |
| `stack` | Adapts deque | O(1) top | O(1) push/pop |
| `queue` | Adapts deque | O(1) front | O(1) push/pop |
| `deque` | Chunked array | O(1) | O(1) both ends |
| `set` | Red-black tree | O(log n) | O(log n) |
| `map` | Red-black tree | O(log n) | O(log n) |

Also covers iterators (forward, reverse, `advance()`, `distance()`), structured bindings with `auto& [key, val]` (C++17).

---

### Section 20 — STL Algorithms

All from `<algorithm>`:

```cpp
sort(v.begin(), v.end());
reverse(v.begin(), v.end());
find(v.begin(), v.end(), 5);
count(v.begin(), v.end(), 2);
min_element(v.begin(), v.end());
max_element(v.begin(), v.end());
for_each(v.begin(), v.end(), [](int x){ cout << x; });
binary_search(v.begin(), v.end(), 5); // array must be sorted
transform(v.begin(), v.end(), out.begin(), [](int x){ return x*x; });
```

---

### Section 21 — Input Validation & How-To

Demonstrates input validation patterns using lambdas and shows the canonical `cin` error-recovery loop. Also covers the two most common beginner how-tos:

- Adding two numbers
- Generating random numbers with `rand()` and the better C++11 `<random>` engine (`mt19937`)

---

## Quick Reference Cheat Sheet

```
┌─────────────────────────────────────────────────────────────┐
│  COMPILE & RUN                                              │
│  g++ -std=c++17 -Wall -o tutorial cpp_complete_tutorial.cpp │
│  ./tutorial                                                 │
├─────────────────────────────────────────────────────────────┤
│  DATA TYPES    │ SIZES                                      │
│  int           │ 4 bytes                                    │
│  long long     │ 8 bytes                                    │
│  float         │ 4 bytes  (~7 sig digits)                   │
│  double        │ 8 bytes  (~15 sig digits)                  │
│  char          │ 1 byte                                     │
│  bool          │ 1 byte   (true / false)                    │
├─────────────────────────────────────────────────────────────┤
│  OOP PILLARS                                                │
│  Encapsulation  → private data + public getters/setters     │
│  Inheritance    → class Dog : public Animal {}              │
│  Polymorphism   → virtual + override                        │
│  Abstraction    → pure virtual: virtual void f() = 0;      │
├─────────────────────────────────────────────────────────────┤
│  STL CONTAINERS                                             │
│  vector   → dynamic array, random access O(1)              │
│  list     → doubly-linked list, insert/delete O(1)         │
│  stack    → LIFO (push / pop / top)                        │
│  queue    → FIFO (push / pop / front)                      │
│  set      → unique sorted elements, O(log n) ops           │
│  map      → key-value sorted, O(log n) ops                 │
├─────────────────────────────────────────────────────────────┤
│  MEMORY                                                     │
│  Stack   → automatic, fast, limited size                    │
│  Heap    → new / delete, dynamic, your responsibility       │
│  RAII    → tie resource lifetime to object lifetime         │
└─────────────────────────────────────────────────────────────┘
```

---

## Compiler Flags Explained

| Flag | Meaning |
|------|---------|
| `-std=c++17` | Use C++17 standard (required for structured bindings) |
| `-Wall` | Enable all common warnings |
| `-Wextra` | Enable extra warnings beyond `-Wall` |
| `-g` | Include debug symbols (for GDB/LLDB) |
| `-O2` | Optimise for speed (production builds) |
| `-O0` | No optimisation (best for debugging) |
| `-o <name>` | Set output binary name |

---

## Recommended Learning Path

```
Week 1   → Sections 1–6   (Fundamentals)
Week 2   → Sections 7–12  (Control, Arrays, Pointers)
Week 3   → Sections 13–14 (Functions, Lambdas)
Week 4   → Section 15     (Full OOP)
Week 5   → Sections 16–18 (Files, Date, Exceptions)
Week 6   → Sections 19–20 (STL — the most important in production)
Week 7   → Build a small project using everything above
```

---

## Common Mistakes to Avoid

```cpp
// ❌ Forgetting to delete heap memory
int* p = new int(5);
// → always pair with: delete p; p = nullptr;

// ❌ Using NULL instead of nullptr
int* p = NULL;   // ← old C style
int* p = nullptr; // ← correct C++11 style

// ❌ delete[] vs delete mismatch
int* arr = new int[10];
delete arr;   // ← WRONG (undefined behaviour)
delete[] arr; // ← CORRECT

// ❌ Missing break in switch
switch(x) {
  case 1: cout << "one"; // falls through to case 2!
  case 2: cout << "two";
}

// ❌ Integer division surprises
int a = 7, b = 2;
double result = a / b;  // = 3.0 (NOT 3.5!)
double result = (double)a / b; // = 3.5 ✅

// ❌ Out-of-bounds array access (silent UB)
int arr[3] = {1, 2, 3};
cout << arr[5]; // undefined behaviour — use .at() with vectors

// ❌ Returning reference to local variable
int& badRef() {
    int x = 10;
    return x; // x is destroyed — dangling reference!
}
```

---

## Author

**Emmanuel David**  
Full-Stack Developer & Machine Learning Engineer  
University of Ibadan, Nigeria  
E-gram Tech AI

---

## License

This project is released under the **MIT License** — free to use, share, and modify with attribution.

```
MIT License

Copyright (c) 2026 Emmanuel David

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files, to deal in the Software
without restriction, including without limitation the rights to use, copy,
modify, merge, publish, distribute, sublicense, and/or sell copies of the
Software, and to permit persons to whom the Software is furnished to do so,
subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND.
```

---

> *"The best way to learn C++ is to write C++."*  
> Open the file, break things, fix them, repeat.