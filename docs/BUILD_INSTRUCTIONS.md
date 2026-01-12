# Build Instructions

## Quick Start Guide

### Prerequisites
- Windows OS
- Visual Studio 2019 or later (with C++ workload)
- OR MinGW/GCC with CMake
- CMake 3.10 or higher

### Step 1: Install Dependencies (if needed)

```powershell
# Install CMake via chocolatey (if you have it)
choco install cmake

# Or download from https://cmake.org/download/
```

### Step 2: Build the Project

**Option A: Using Visual Studio (GUI)**
```powershell
cd "C:\Users\Aarushi\dsa analyzer"
mkdir build
cd build
cmake .. -G "Visual Studio 16 2019"
cmake --build . --config Release
```

**Option B: Using Command Line**
```powershell
cd "C:\Users\Aarushi\dsa analyzer"
mkdir build
cd build
cmake ..
cmake --build . --config Release
```

### Step 3: Run the Program

```powershell
# From the build\Release directory
.\dsa_analyzer.exe
```

## Project Files Reference

### Header Files (include/)
- **Algorithm.h** - Base class for all algorithms with complexity tracking
- **DataStructure.h** - Base class for all data structures
- **Array.h** - Dynamic array implementation (O(n) access)
- **Stack.h** - LIFO stack using STL (O(1) push/pop)
- **Queue.h** - FIFO queue using STL (O(1) enqueue/dequeue)
- **BinarySearchTree.h** - Self-balancing BST (O(log n) average)
- **Graph.h** - Adjacency list graph with BFS/DFS
- **TreeNode.h** - Tree and graph node structures
- **SortingAlgorithms.h** - Bubble, Merge, Quick Sort (O(n²) to O(n log n))
- **SearchingAlgorithms.h** - Linear and Binary Search
- **TraversalAlgorithms.h** - Graph BFS and DFS

### Source Files (src/)
- **main.cpp** - Interactive menu-driven program
- **Algorithm.cpp** - Base class implementations

## Features

### Data Structures Implemented
- [x] Array (Dynamic Vector)
- [x] Stack (LIFO)
- [x] Queue (FIFO)
- [x] Binary Search Tree
- [x] Graph (Undirected/Directed)

### Algorithms Implemented
- [x] Sorting: Bubble Sort, Merge Sort, Quick Sort
- [x] Searching: Linear Search, Binary Search
- [x] Graph: BFS, DFS
- [x] Complexity Analysis for each

### Menu Options
```
1. Sorting Algorithms - Compare Bubble/Merge/Quick Sort
2. Searching Algorithms - Linear and Binary Search
3. Data Structures - Demo of all data structures
4. Performance Comparison - Benchmark on same dataset
5. Exit - Close program
```

## Complexity Analysis Summary

### Time Complexities
- **Best Practice**: Use Merge Sort or Quick Sort (O(n log n))
- **Search**: Binary Search for sorted arrays (O(log n))
- **Graph**: BFS/DFS visit all nodes (O(V+E))

### Space Complexities
- **In-place**: Quick Sort (O(log n) stack), Bubble Sort (O(1))
- **Extra Space**: Merge Sort (O(n)), BFS (O(V))

## Extending the Project

### Add New Sorting Algorithm
1. Add class to `SortingAlgorithms.h`
2. Inherit from `Algorithm`
3. Implement `execute()` and `getComplexityAnalysis()`
4. Add demo call in `demonstrateSorting()` in main.cpp

### Add New Data Structure
1. Create new header in `include/`
2. Inherit from `DataStructure`
3. Implement virtual methods
4. Add to `demonstrateDataStructures()` in main.cpp

## Testing

To verify the build:
```powershell
# Run the executable
.\dsa_analyzer.exe

# Test each menu option to ensure all features work
```

## Troubleshooting

**CMake not found**: 
- Add CMake to PATH or use full path: `C:\Program Files\CMake\bin\cmake.exe`

**Compiler errors**:
- Ensure C++17 support is enabled
- Check all header includes are correct

**Permission denied**:
- Run PowerShell as Administrator
- Or use Git Bash instead

## Architecture Highlights

✓ **OOP Design**: Base classes for algorithms and data structures  
✓ **STL Usage**: std::vector, std::stack, std::queue, std::shared_ptr  
✓ **Complexity Tracking**: Each algorithm reports Big-O analysis  
✓ **Performance Metrics**: Actual execution time measurement  
✓ **Modular Code**: Easy to add new algorithms/structures  

---

**For questions or issues**: Refer to README.md
