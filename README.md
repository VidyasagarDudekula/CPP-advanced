# Advanced C++ System Programming

A comprehensive learning repository for mastering advanced C++ concepts and production-level system programming.

## 📚 Learning Modules

### **01. Advanced OOP Patterns**
- Abstract classes and interfaces
- Virtual destructors and vtable internals
- Composition vs Inheritance
- SOLID principles
- CRTP (Curiously Recurring Template Pattern)
- Policy-based design
- Multiple inheritance and diamond problem

**Tasks:** Payment processor, Logger refactoring (SOLID), Shape hierarchy (CRTP), Plugin system

---

### **02. Smart Pointers & RAII**
- `unique_ptr` - Exclusive ownership
- `shared_ptr` - Reference counting
- `weak_ptr` - Breaking circular references
- Custom deleters and allocators
- `make_unique` / `make_shared`
- `enable_shared_from_this`
- RAII resource wrappers

**Tasks:** File RAII wrapper, Observer pattern, LRU cache, Async operation manager  
**Project:** Thread-safe resource pool (connection pool pattern)

---

### **03. Move Semantics & Perfect Forwarding**
*Coming soon*

---

### **04. Templates & Metaprogramming**
*Coming soon*

---

### **05. Multithreading Basics**
*Coming soon*

---

### **06. Thread Synchronization**
*Coming soon*

---

### **07. Atomic Operations & Lock-Free**
*Coming soon*

---

### **08. Memory Management & Allocators**
*Coming soon*

---

### **09. File I/O & Serialization**
*Coming soon*

---

### **10. Exception Safety & Error Handling**
*Coming soon*

---

### **11. Design Patterns**
*Coming soon*

---

### **12. STL Advanced Containers**
*Coming soon*

---

### **13. Concurrency Patterns**
*Coming soon*

---

### **14. Async, Futures & Promises**
*Coming soon*

---

### **15. Performance Optimization**
*Coming soon*

---

## 🎯 Learning Goals

- Master production-level C++ patterns
- Build thread-safe, exception-safe code
- Understand zero-cost abstractions
- Write maintainable, scalable systems
- Interview preparation for senior C++ positions

## 🛠️ Build Instructions

Each module contains:
- **Concept files**: Learn specific patterns
- **Task files**: Progressive difficulty (Easy → Hard)
- **Project files**: Real-world production patterns

Compile examples:
```bash
# Single file
g++ -std=c++17 -Wall -Wextra -o output file.cpp

# With threading
g++ -std=c++17 -pthread -Wall -Wextra -o output file.cpp

# With optimizations
g++ -std=c++17 -O3 -Wall -Wextra -o output file.cpp
```

## 📖 Resources

- C++ Core Guidelines: https://isocpp.github.io/CppCoreGuidelines/
- Effective Modern C++ by Scott Meyers
- C++ Concurrency in Action by Anthony Williams

---

**Status:** 🚧 Active Development  
**Last Updated:** November 2025

