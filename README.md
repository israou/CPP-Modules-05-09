# 🚀 C++ Modules 05 – 09

This repository contains my implementation of **C++ Modules 05 to 09** from the 42 / 1337 curriculum.

These modules deepen the understanding of advanced C++ concepts including exception safety, type casting, generic programming, templates, STL containers, and algorithmic design.

They represent the transition from basic object-oriented programming to writing robust, scalable and reusable C++ code.

---

# 📚 Modules Overview

---

## 📦 CPP05 – Canonical Form & Exceptions

Module 05 introduces two fundamental pillars of professional C++ development:

### 🔹 Orthodox Canonical Class Form
Also known as the "Rule of Three", it enforces proper resource management through:
- Default constructor
- Copy constructor
- Copy assignment operator
- Destructor

This module teaches:
- Deep vs shallow copy
- Resource ownership
- Memory safety principles
- Deterministic destruction

### 🔹 Exception Handling
- Creating custom exceptions
- `try`, `catch`, `throw`
- Stack unwinding
- Exception safety guarantees

Understanding exceptions is critical for writing robust software that behaves predictably under failure conditions.

---

## 📦 CPP06 – Type Casting & RTTI

This module explores C++ casting mechanisms and runtime type identification.

### 🔹 Static Cast
Used for safe, compile-time conversions between related types.

### 🔹 Dynamic Cast
Used for safe downcasting in polymorphic hierarchies.
Requires at least one virtual function.
Relies on RTTI (Run-Time Type Information).

### 🔹 Reinterpret Cast
Low-level cast that reinterprets bits.
Used carefully when interacting with memory.

### 🔹 Understanding Polymorphism
- Virtual functions
- Base/Derived relationships
- Runtime behavior resolution

This module reinforces type safety and deepens understanding of how C++ handles object memory layout internally.

---

## 📦 CPP07 – Templates & Generic Programming

Templates allow writing type-independent code.

### 🔹 Function Templates
Create reusable algorithms that work with any type.

### 🔹 Class Templates
Build generic data structures.

### 🔹 Template Specialization
Customize behavior for specific types.

Concepts learned:
- Compile-time polymorphism
- Code reuse without sacrificing type safety
- Separation of interface and implementation in templates

Templates shift the mindset from writing code for one type to designing flexible abstractions.

---

## 📦 CPP08 – STL, Iterators & Algorithms

This module introduces the Standard Template Library.

### 🔹 Iterators
Abstract pointers that allow traversal of containers.

### 🔹 STL Containers
- `std::vector`
- `std::list`
- `std::deque`

### 🔹 Algorithms
- `std::find`
- `std::sort`
- `std::count`
- Custom algorithm implementation

Concepts developed:
- Generic algorithm design
- Container abstraction
- Performance awareness (complexity analysis)
- Exception safety with STL

This module bridges theory and practical C++ development.

---

## 📦 CPP09 – Advanced STL & Practical Data Processing

The final module focuses on real-world usage of STL containers.

### 🔹 Associative Containers
- `std::map`
- `std::multimap`
- Key-value data structures

### 🔹 Stack & Container Adapters
- `std::stack`
- `std::queue`

### 🔹 Parsing & Data Processing
- String manipulation
- Data extraction
- Efficient container usage

This module emphasizes:
- Algorithmic thinking
- Data structure selection
- Performance optimization
- Writing clean, maintainable C++98 code

---

# 🛠 Compilation

Each module contains its own `Makefile`.

To compile:

```bash
make