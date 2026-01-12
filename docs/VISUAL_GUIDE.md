# Visual Project Overview

## Project Architecture Diagram

```
┌─────────────────────────────────────────────────────────────────────┐
│                   Smart DSA Problem Analyzer (C++)                   │
│                    Interactive CLI Application                       │
└────────────────────────────────┬────────────────────────────────────┘
                                 │
                    ┌────────────┴────────────┐
                    │   Main Driver (main.cpp) │
                    └────────┬────────────┬────┘
                             │            │
        ┌────────────────────┼────────────┼──────────────┐
        │                    │            │              │
        ▼                    ▼            ▼              ▼
    ┌────────┐          ┌──────────┐  ┌──────────┐  ┌──────────┐
    │ Sorting │          │Searching │  │ Traversal│  │   Data   │
    │Algorithm│          │Algorithm │  │Algorithm │  │Structures│
    └────────┘          └──────────┘  └──────────┘  └──────────┘
        │                    │            │              │
    ┌───┴─────────────┐      │            │         ┌────┴────────────────┐
    │                 │      │            │         │                     │
   ▼▼▼               ▼▼     ▼▼           ▼▼▼▼▼
 Bubble           Linear  Graph      Array Stack Queue  BST   Graph
 Merge            Binary   BFS/       (vec) (STL) (STL) (tree)(adjlist)
 Quick            Search   DFS
```

## Data Structures Hierarchy

```
DataStructure (Abstract Base)
│
├─── Array<T> (using std::vector)
│    Operations: O(1) access, O(n) insert/delete
│    Use: Random access, when you need indexing
│
├─── Stack<T> (using std::stack)
│    Operations: O(1) push/pop
│    Use: LIFO, expression evaluation, backtracking
│
├─── Queue<T> (using std::queue)
│    Operations: O(1) enqueue/dequeue
│    Use: FIFO, BFS, task scheduling
│
├─── BinarySearchTree<T>
│    Operations: O(log n) avg search/insert/delete
│    Use: Sorted data, range queries
│
└─── Graph<T>
     Operations: O(V+E) traversal
     Use: Networks, social graphs, routing
```

## Algorithms Classification

```
SORTING ALGORITHMS
├─ Brute Force:  Bubble Sort [O(n²)]
├─ Divide & Conquer: Merge Sort [O(n log n)] | Quick Sort [O(n log n)]
└─ Hybrid: (Quicksort practical best, Mergesort guaranteed)

SEARCHING ALGORITHMS
├─ Linear Search [O(n)]: Works anywhere
└─ Binary Search [O(log n)]: Requires sorted array

GRAPH ALGORITHMS
├─ BFS [O(V+E)]: Level-order, shortest path unweighted
└─ DFS [O(V+E)]: Deep exploration, topological sort
```

## Complexity Visualization

```
       Time Complexity Growth
            │
       O(n!)│        ╱╱╱╱╱╱  (Factorial)
            │       ╱╱╱╱╱   (Infeasible for n>10)
       O(2^n)│      ╱╱╱╱╱    (Exponential)
            │     ╱╱╱╱      (Bad for n>20)
        O(n³)│    ╱╱╱╱       (Cubic)
            │   ╱╱╱╱        (OK for n<500)
        O(n²)│  ╱╱╱╱╱        (Quadratic)
            │ ╱╱╱╱          Bubble Sort← You are here
    O(n log n)│╱╱╱╱╱         (Good)
            │╱╱╱╱           Merge/Quick Sort
         O(n)│───────        (Better)
            │     ────      Linear time
     O(log n)│      ───     (Much better)
            │        ──    Binary Search
        O(1)│         ─────  (Constant)
            └─────────────────► n (Input size)
```

## Menu Flow Diagram

```
                    Start Program
                         │
                         ▼
            ┌─────────────────────────┐
            │   Display Main Menu     │
            └────────────┬────────────┘
                         │
            ┌────────────┼────────────────┬──────────────┬──────────┐
            │            │                │              │          │
            ▼            ▼                ▼              ▼          ▼
         Option 1      Option 2       Option 3      Option 4    Option 5
         Sorting       Searching    Data Struct    Performance    Exit
           │              │             │              │           │
           ▼              ▼             ▼              ▼           ▼
      ┌────────────┐  ┌─────────┐  ┌──────────┐  ┌───────────┐   │
      │ Bubble Sort│  │ Linear  │  │ Array    │  │Benchmark  │   │
      │ Merge Sort │  │ Binary  │  │ Stack    │  │on 100 elem│   │
      │ Quick Sort │  │ Search  │  │ Queue    │  │Bubble/Merge│  │
      │            │  │         │  │ BST      │  │Quick Sort │   │
      │Complexity  │  │Position │  │ Graph    │  │Times      │   │
      │Analysis    │  │Found    │  │          │  │           │   │
      │Exec Time   │  │Time     │  │Memory    │  │Comparison│   │
      └──────┬─────┘  └────┬────┘  └────┬─────┘  └─────┬─────┘  Exit
             │             │           │              │          │
             └─────────────┴───────────┴──────────────┴──────────┘
                            │
                            ▼
                    Return to Main Menu
                            │
                         [Repeat or Exit]
```

## Class Inheritance Diagram

```
╔═════════════════════════════════════════════════════════════════╗
║                    Base Classes (Abstract)                      ║
╠═════════════════════════════════════════════════════════════════╣
║                                                                 ║
║  Algorithm              DataStructure                           ║
║  ─────────              ──────────────                           ║
║  - name                 - name                                  ║
║  - executionTime        + size()                                ║
║                         + isEmpty()                             ║
║  + execute()            + display()                             ║
║  + getComplexityAnalysis()  + getMemoryUsage()                 ║
║  + measureExecutionTime()                                       ║
║  + displayAnalysis()                                            ║
║                                                                 ║
╠════════════════════════════════════════════════════════════════╣
║                     Derived Classes                             ║
╠═════════════════════╦════════════════╦═════════════════════════╣
║                     ║                ║                         ║
║  SORTING (Algorithm)║ SEARCHING      ║ DATA STRUCTURES         ║
║  ────────────────   ║ (Algorithm)    ║ (DataStructure)         ║
║                     ║ ──────────     ║ ────────────             ║
║  ┌─────────────┐   ║                ║ ┌─────────────┐           ║
║  │ BubbleSort  │   ║ ┌────────────┐ ║ │  Array<T>   │           ║
║  ├─────────────┤   ║ │LinearSearch│ ║ ├─────────────┤           ║
║  │ MergeSort   │   ║ ├────────────┤ ║ │  Stack<T>   │           ║
║  ├─────────────┤   ║ │BinarySearch│ ║ ├─────────────┤           ║
║  │ QuickSort   │   ║ └────────────┘ ║ │  Queue<T>   │           ║
║  └─────────────┘   ║                ║ ├─────────────┤           ║
║                     ║                ║ │BinarySearchTree<T>  ║
║  TRAVERSAL          ║                ║ ├─────────────┤           ║
║  ──────────         ║                ║ │  Graph<T>   │           ║
║  ┌──────────────────║                ║ └─────────────┘           ║
║  │GraphBFSTraversal ║                ║                          ║
║  ├──────────────────║                ║                          ║
║  │GraphDFSTraversal ║                ║                          ║
║  └──────────────────║                ║                          ║
║                     ║                ║                         ║
╚═════════════════════╩════════════════╩═════════════════════════╝
```

## Complexity Trade-offs Visual

```
┌─────────────────────────────────────────────────────────────┐
│          SORTING ALGORITHM COMPARISON (10,000 elements)     │
├─────────────────────────────────────────────────────────────┤
│                                                             │
│ Bubble Sort:    ████████████████████████████████ ~100ms    │
│                 O(n²) - Slow but stable                    │
│                                                             │
│ Merge Sort:     ███ ~3ms                                   │
│                 O(n log n) - Consistent, needs O(n) space  │
│                                                             │
│ Quick Sort:     ██ ~1.5ms                                  │
│                 O(n log n) avg - Fast, in-place            │
│                                                             │
└─────────────────────────────────────────────────────────────┘

┌─────────────────────────────────────────────────────────────┐
│        SEARCH ALGORITHM COMPARISON (1,000,000 elements)    │
├─────────────────────────────────────────────────────────────┤
│                                                             │
│ Linear Search:  ████████████████████ ~500ms (must scan)   │
│                 O(n) - Works unsorted                      │
│                                                             │
│ Binary Search:  ░░░░░░░░░░░░░░░░ ~0.0005ms               │
│                 O(log n) - Requires sorted array           │
│                                                             │
│ Speedup: ~1,000,000x faster!                              │
│                                                             │
└─────────────────────────────────────────────────────────────┘
```

## File Organization

```
dsa_analyzer/
│
├─ README.md ─────────────────────── START HERE
│
├─ CMakeLists.txt ────────────────── Build configuration
│
├─ include/ ──────────────────────── Headers (11 files)
│  ├─ Algorithm.h ─────────────────── Base class
│  ├─ DataStructure.h ─────────────── Base class
│  │
│  ├─ Array.h
│  ├─ Stack.h
│  ├─ Queue.h
│  ├─ BinarySearchTree.h
│  ├─ Graph.h
│  ├─ TreeNode.h
│  │
│  ├─ SortingAlgorithms.h ────────── 3 algorithms
│  ├─ SearchingAlgorithms.h ──────── 2 algorithms
│  └─ TraversalAlgorithms.h ──────── 2 algorithms
│
├─ src/ ──────────────────────────── Source (2 files)
│  ├─ main.cpp ─────────────────────── Entry point & menu
│  └─ Algorithm.cpp ────────────────── Implementation
│
├─ docs/ ──────────────────────────── Documentation (5 files)
│  ├─ PROJECT_SUMMARY.md ────────────── Overview
│  ├─ ARCHITECTURE.md ───────────────── Design details
│  ├─ BUILD_INSTRUCTIONS.md ────────── Compilation
│  ├─ EXAMPLES.md ───────────────────── Code samples
│  └─ FILE_INDEX.md ────────────────── This navigation
│
└─ tests/ ──────────────────────────── Tests (extensible)
```

## Execution Flow

```
Program Start
    │
    ├─ Load main.cpp
    │
    ├─ Display Welcome Banner
    │
    └─ Enter Main Loop
        │
        ├─► Menu Option 1: SORT
        │   ├─ Create test data
        │   ├─ Run BubbleSort
        │   ├─ Run MergeSort
        │   ├─ Run QuickSort
        │   └─ Compare times
        │
        ├─► Menu Option 2: SEARCH
        │   ├─ Create test array
        │   ├─ Run LinearSearch
        │   ├─ Run BinarySearch
        │   └─ Show results
        │
        ├─► Menu Option 3: DATA STRUCTURES
        │   ├─ Demo Array (display, memory)
        │   ├─ Demo Stack (push, pop, top)
        │   ├─ Demo Queue (enqueue, dequeue)
        │   ├─ Demo BST (insert, search, display)
        │   └─ Demo Graph (BFS, DFS)
        │
        ├─► Menu Option 4: PERFORMANCE
        │   ├─ Generate 100-element array
        │   ├─ Run all sorts
        │   └─ Display benchmarks
        │
        └─► Menu Option 5: EXIT
            └─ Return 0
```

## Performance Scaling Graph

```
100,000
 │                                                    O(2^n)
 │                                             ╱╱╱╱╱╱╱╱╱╱╱╱
  10,000
 │                                      ╱╱╱╱╱╱╱╱  O(n²)
  │                              ╱╱╱╱╱╱╱╱
   1,000  ╱╱╱╱╱  O(n log n)
   │╱╱╱╱╱╱╱╱╱╱
    100  ──────  O(n)
    │───────
     10 ─────
     │────
      1 ╱╱╱  O(1)
      │_____
      └─────────────────── Input Size (n)
        1  10  100  1K  10K  100K  1M
```

## Key Metrics at a Glance

```
┌──────────────────────────────────────────────────────────┐
│            PROJECT STATISTICS                            │
├──────────────────────────────────────────────────────────┤
│                                                          │
│ Total Files:                     18                     │
│ Lines of Code:                   1000+                  │
│ Header Files:                    11                     │
│ Data Structures:                 5                      │
│ Algorithms:                      7                      │
│ Documentation Pages:             5                      │
│                                                          │
│ Languages:                       C++ 17                 │
│ Build System:                    CMake 3.10+            │
│ Memory Model:                    Smart Pointers         │
│ Pattern:                         Strategy + Template    │
│                                                          │
│ Build Time:                      < 5 seconds            │
│ Executable Size:                 < 1 MB                 │
│ Ready to Use:                    YES ✓                  │
│                                                          │
└──────────────────────────────────────────────────────────┘
```

---

**Visual Guide Complete** ✓
For detailed information, see the respective documentation files.
