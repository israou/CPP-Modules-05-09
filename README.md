# CPP Module 09 – 42 School Project

**CPP Module 09** is the final module of the C++ series from 42 School. This module focuses on advanced C++ concepts, particularly the **STL (Standard Template Library)** and **algorithm complexity**. The goal is to implement practical applications using containers and understanding their performance characteristics.

This project reinforces understanding of STL containers, iterators, algorithms, and time complexity analysis.

## 📌 Project Overview

The objective of CPP Module 09 is to create three programs that demonstrate mastery of STL containers and their appropriate use cases. Each exercise focuses on a different real-world problem requiring careful selection of data structures for optimal performance.

The project must demonstrate:
* **STL Container Mastery** – Appropriate use of `std::vector`, `std::map`, `std::stack`, `std::deque`, etc.
* **Algorithm Optimization** – Understanding of time complexity (Big O notation)
* **C++98 Compliance** – Strict adherence to C++98 standard
* **Error Handling** – Robust input validation and exception handling

## 🧱 Structure

The module consists of three distinct exercises:

### Exercise 00: Bitcoin Exchange
A program that evaluates Bitcoin prices based on a historical database.

**Features:**
* Reads a CSV database of historical Bitcoin prices
* Processes an input file with dates and values
* Calculates Bitcoin value for each entry
* Handles edge cases and invalid inputs

**Container Used:** `std::map` (date → price mapping)

**Usage:**
```bash
./btc input.txt
```

### Exercise 01: Reverse Polish Notation (RPN)
A calculator that evaluates mathematical expressions in RPN format.

**Features:**
* Parses and evaluates RPN expressions
* Supports basic operations: `+`, `-`, `*`, `/`
* Validates input and handles errors
* Uses stack-based algorithm

**Container Used:** `std::stack` (operand stack)

**Usage:**
```bash
./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
./RPN "7 7 * 7 -"
./RPN "1 2 * 2 / 2 * 2 4 - +"
```

### Exercise 02: PmergeMe
A program that sorts positive integers using the merge-insert sort algorithm (Ford-Johnson algorithm).

**Features:**
* Implements merge-insert sort on two different containers
* Compares performance between `std::vector` and `std::deque`
* Displays execution time for both containers
* Handles large datasets efficiently

**Containers Used:** `std::vector` and `std::deque` (performance comparison)

**Usage:**
```bash
./PmergeMe 3 5 9 7 4
./PmergeMe `shuf -i 1-100000 -n 3000 | tr "\n" " "`
```

## 🗂️ Project Structure
```
.
├── ex00/
│   ├── BitcoinExchange.cpp
│   ├── BitcoinExchange.hpp
│   ├── main.cpp
│   ├── Makefile
│   └── data.csv
├── ex01/
│   ├── RPN.cpp
│   ├── RPN.hpp
│   ├── main.cpp
│   └── Makefile
├── ex02/
│   ├── PmergeMe.cpp
│   ├── PmergeMe.hpp
│   ├── main.cpp
│   └── Makefile
```

## 🛠️ Installation & Usage

### Requirements

* C++ compiler (supporting C++98)
* Make
* Unix/Linux or macOS system

### Build & Run

Each exercise can be compiled independently:
```bash
# Exercise 00
cd ex00
make
./btc input.txt

# Exercise 01
cd ex01
make
./RPN "3 4 + 2 *"

# Exercise 02
cd ex02
make
./PmergeMe 3 5 9 7 4
```

## 💡 Key Concepts

### STL Containers Used

* **`std::map`** – Associative container for key-value pairs (sorted by key)
  - Use case: Bitcoin price database with date lookup
  - Time complexity: O(log n) for insert/search

* **`std::stack`** – LIFO (Last In, First Out) container adapter
  - Use case: RPN calculator operand management
  - Time complexity: O(1) for push/pop

* **`std::vector`** – Dynamic array with contiguous memory
  - Use case: Sorting algorithm with random access
  - Time complexity: O(1) for random access

* **`std::deque`** – Double-ended queue with efficient insertion at both ends
  - Use case: Alternative container for sorting comparison
  - Time complexity: O(1) for front/back operations

### Algorithm Complexity

| Container | Access | Insert | Delete | Search |
|-----------|--------|--------|--------|--------|
| vector    | O(1)   | O(n)   | O(n)   | O(n)   |
| deque     | O(1)   | O(1)*  | O(1)*  | O(n)   |
| map       | O(log n) | O(log n) | O(log n) | O(log n) |
| stack     | O(1)** | O(1)   | O(1)   | N/A    |

*At ends only  
**Top element only

## 📖 Examples

### Bitcoin Exchange (ex00)

**Input file (input.txt):**
```
date | value
2011-01-03 | 3
2011-01-03 | 2
2011-01-03 | 1
2011-01-09 | 1
```

**Output:**
```
2011-01-03 => 3 = 0.9
2011-01-03 => 2 = 0.6
2011-01-03 => 1 = 0.3
2011-01-09 => 1 = 0.32
```

### RPN Calculator (ex01)

**Examples:**
```bash
$ ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
42

$ ./RPN "7 7 * 7 -"
42

$ ./RPN "1 2 * 2 / 2 * 2 4 - +"
0

$ ./RPN "(1 + 1)"
Error
```

### PmergeMe (ex02)

**Example:**
```bash
$ ./PmergeMe 3 5 9 7 4
Before: 3 5 9 7 4
After:  3 4 5 7 9
Time to process a range of 5 elements with std::vector : 0.00001 us
Time to process a range of 5 elements with std::deque  : 0.00002 us
```

## ✅ Project Requirements Respected

* Orthodox Canonical Form for all classes
* No memory leaks (checked with valgrind)
* C++98 standard compliance
* Proper use of STL containers
* Error handling and input validation
* Performance optimization and complexity awareness

## 📚 Skills & Concepts Learned

* **STL Containers** – Deep understanding of standard containers
* **Algorithm Complexity** – Big O notation and performance analysis
* **Template Programming** – Working with generic containers
* **Iterator Usage** – STL iterator patterns and best practices
* **Data Structure Selection** – Choosing optimal containers for specific problems
* **Performance Measurement** – Timing and comparing implementations
* **Exception Handling** – Robust error management

## 👤 Author

**[Your Name]** – 42 Student | Software Engineering  
GitHub: [@your-username](https://github.com/your-username) | 42 Login: `your_login`

## 📚 Resources

* [C++ Reference - STL Containers](https://en.cppreference.com/w/cpp/container)
* [Ford-Johnson Algorithm](https://en.wikipedia.org/wiki/Merge-insertion_sort)
* [Reverse Polish Notation](https://en.wikipedia.org/wiki/Reverse_Polish_notation)
* [Big O Notation Guide](https://www.bigocheatsheet.com/)

## ⚠️ Disclaimer

This project is part of the 42 curriculum and is shared for educational purposes only. If you are a 42 student, do not copy this repository—use it to understand the concepts and build your own implementation.

---
xoxo israouuuu
