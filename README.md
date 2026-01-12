# Smart DSA Problem Analyzer - C++

A comprehensive C++-based Data Structures and Algorithms (DSA) analyzer implementing core data structures and algorithms using STL, with detailed complexity analysis and performance comparison.

## 📋 Project Overview

This project implements:
- **Core Data Structures**: Arrays, Stacks, Queues, Binary Search Trees, and Graphs
- **Sorting Algorithms**: Bubble Sort, Merge Sort, Quick Sort (with complexity analysis)
- **Searching Algorithms**: Linear Search, Binary Search
- **Graph Traversals**: Breadth-First Search (BFS), Depth-First Search (DFS)
- **Performance Analysis**: Time/Space complexity comparison with actual execution metrics

## 🏗️ Project Structure

```
dsa_analyzer/
├── include/                    # Header files
│   ├── Algorithm.h            # Base Algorithm class
│   ├── DataStructure.h        # Base DataStructure class
│   ├── Array.h                # Dynamic Array (STL vector)
│   ├── Stack.h                # LIFO Stack (STL stack)
│   ├── Queue.h                # FIFO Queue (STL queue)
│   ├── BinarySearchTree.h     # Binary Search Tree
│   ├── TreeNode.h             # Tree/Graph node definitions
│   ├── Graph.h                # Graph with BFS/DFS
│   ├── SortingAlgorithms.h    # Sorting implementations
│   ├── SearchingAlgorithms.h  # Searching implementations
│   └── TraversalAlgorithms.h  # Graph traversal implementations
├── src/
│   ├── main.cpp               # Main driver program with interactive menu
│   └── Algorithm.cpp          # Algorithm base class implementation
├── tests/                     # Unit tests (extensible)
├── docs/                      # Documentation
├── CMakeLists.txt            # Build configuration
└── README.md                 # This file
```

## 📊 Data Structures & Complexity

| Data Structure | Insert | Search | Delete | Space |
|---|---|---|---|---|
| Array | O(n) | O(n) | O(n) | O(n) |
| Stack | O(1) | O(n) | O(1) | O(n) |
| Queue | O(1) | O(n) | O(1) | O(n) |
| BST (avg) | O(log n) | O(log n) | O(log n) | O(n) |
| BST (worst) | O(n) | O(n) | O(n) | O(n) |
| Graph | - | O(V+E) | - | O(V+E) |

## 🔄 Algorithms & Complexity

### Sorting Algorithms

| Algorithm | Best | Average | Worst | Space | In-Place |
|---|---|---|---|---|---|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | ✓ |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) | ✗ |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) | ✓ |

### Searching Algorithms

| Algorithm | Best | Average | Worst | Space | Requirement |
|---|---|---|---|---|---|
| Linear Search | O(1) | O(n) | O(n) | O(1) | None |
| Binary Search | O(1) | O(log n) | O(log n) | O(1) | Sorted Array |

### Graph Algorithms

| Algorithm | Time | Space | Use Case |
|---|---|---|---|
| BFS | O(V+E) | O(V) | Shortest path (unweighted), level-order |
| DFS | O(V+E) | O(V) | Topological sort, cycle detection |

## 🛠️ Building the Project

### Prerequisites
- C++ 17 or later
- CMake 3.10+
- MSVC, GCC, or Clang compiler

### Build Instructions

```bash
# Navigate to project directory
cd "c:\Users\Aarushi\dsa analyzer"

# Create build directory
mkdir build
cd build

# Generate build files
cmake ..

# Build the project
cmake --build . --config Release
```

### Running the Program

```bash
# From build directory
.\Release\dsa_analyzer.exe

# Or directly
cd Release
dsa_analyzer.exe
```

## 🎮 Interactive Menu Features

### 1. **Sorting Algorithms Demo**
   - Demonstrates Bubble Sort, Merge Sort, and Quick Sort
   - Displays complexity analysis for each algorithm
   - Shows actual execution time
   - Compares input and sorted output

### 2. **Searching Algorithms Demo**
   - Linear Search implementation
   - Binary Search on sorted data
   - Displays search position and complexity
   - Execution time measurement

### 3. **Data Structures Demo**
   - **Array**: Dynamic array with push/access operations
   - **Stack**: LIFO operations (push/pop/top)
   - **Queue**: FIFO operations (enqueue/dequeue/front)
   - **Binary Search Tree**: Insert and search operations
   - **Graph**: Create nodes, add edges, BFS and DFS traversals

### 4. **Performance Comparison**
   - Compares sorting algorithms on same dataset
   - Shows execution time differences
   - Validates theoretical complexity in practice

### 5. **Exit**
   - Gracefully terminates the program

## 📝 OOP Design Principles Applied

### 1. **Inheritance**
   - `Algorithm` base class for all algorithms
   - `DataStructure` base class for all data structures
   - Derived classes implement specific algorithms/structures

### 2. **Polymorphism**
   - Virtual methods: `execute()`, `getComplexityAnalysis()`
   - `displayAnalysis()` works with any algorithm
   - Common interface for different data structures

### 3. **Encapsulation**
   - Private implementation details in classes
   - Public interfaces for users
   - Memory management with smart pointers

### 4. **Modularity**
   - Each algorithm in separate header file
   - Reusable components across modules
   - Clear separation of concerns

## 💡 Usage Examples

### Using Sorting Algorithms
```cpp
#include "include/SortingAlgorithms.h"

std::vector<int> data = {64, 34, 25, 12, 22};

// Create and execute algorithm
MergeSort sorter(data);
sorter.measureExecutionTime();
sorter.displayAnalysis();

// Get results
std::vector<int> sorted = sorter.getSortedData();
```

### Using Data Structures
```cpp
#include "include/Stack.h"

Stack<int> stack;
stack.push(10);
stack.push(20);
stack.push(30);

std::cout << "Top: " << stack.top() << std::endl;  // Output: 30
stack.pop();
```

### Working with BST
```cpp
#include "include/BinarySearchTree.h"

BinarySearchTree<int> bst;
bst.insert(50);
bst.insert(30);
bst.insert(70);

if (bst.search(30)) {
    std::cout << "Element found!" << std::endl;
}
```

### Graph Operations
```cpp
#include "include/Graph.h"

Graph<int> graph;
graph.addNode(1, 10);
graph.addNode(2, 20);
graph.addEdge(1, 2);

graph.bfs(1);   // Breadth-First Search
graph.dfs(1);   // Depth-First Search
```

## 🔍 Key Features

✅ **STL Integration**: Uses `std::vector`, `std::stack`, `std::queue`, etc.  
✅ **Smart Pointers**: Uses `std::shared_ptr` for memory safety  
✅ **Complexity Analysis**: Detailed Big-O notation for each algorithm  
✅ **Performance Metrics**: Actual execution time measurement  
✅ **Interactive CLI**: User-friendly menu-driven interface  
✅ **Modular Design**: Easy to extend with new algorithms/structures  
✅ **OOP Principles**: Well-architected with inheritance and polymorphism  
✅ **Modern C++17**: Features like auto, nullptr, range-based loops  

## 📈 Extending the Project

### Adding a New Sorting Algorithm
1. Create new class inheriting from `Algorithm`
2. Implement `execute()` method
3. Implement `getComplexityAnalysis()`
4. Add to SortingAlgorithms.h
5. Include in main.cpp demo

### Adding a New Data Structure
1. Create new class inheriting from `DataStructure`
2. Implement required virtual methods
3. Create new header file in include/
4. Integrate into demonstrateDataStructures()

## 📚 Educational Value

This project demonstrates:
- Implementation of fundamental data structures
- Algorithm design and analysis
- Time and space complexity evaluation
- Practical use of C++ STL
- Object-oriented design patterns
- Performance optimization techniques
- Memory management best practices

## 🎯 Complexity Analysis Summary

**Best for Interviews:**
- Understand trade-offs between different algorithms
- Know when to use which data structure
- Explain complexity in Big-O notation
- Discuss real-world performance considerations

## 📄 License

This is a personal educational project.

---

**Author**: Aarushi  
**Date**: January 2026  
**Language**: C++ 17  
**IDE**: Visual Studio Code / Visual Studio
