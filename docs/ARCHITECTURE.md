# Architecture & Design Documentation

## System Design Overview

### Design Pattern: Strategy Pattern + Template Method

The DSA Analyzer uses the **Strategy Pattern** to encapsulate different algorithms and the **Template Method Pattern** for common algorithm behaviors.

```
Algorithm (Base Class)
├── BubbleSort
├── MergeSort
├── QuickSort
├── LinearSearch
├── BinarySearch
├── GraphBFSTraversal
└── GraphDFSTraversal

DataStructure (Base Class)
├── Array<T>
├── Stack<T>
├── Queue<T>
├── BinarySearchTree<T>
└── Graph<T>
```

## Class Hierarchy

### Base Classes

#### Algorithm (Abstract Base)
```cpp
class Algorithm {
public:
    virtual void execute() = 0;
    virtual ComplexityAnalysis getComplexityAnalysis() = 0;
    double measureExecutionTime();
    void displayAnalysis() const;
};
```

**Responsibilities:**
- Define common interface for all algorithms
- Track execution time
- Display complexity analysis

#### DataStructure (Abstract Base)
```cpp
class DataStructure {
public:
    virtual int size() const = 0;
    virtual bool isEmpty() const = 0;
    virtual void display() const = 0;
    virtual size_t getMemoryUsage() const = 0;
};
```

**Responsibilities:**
- Define common interface for all data structures
- Provide size and memory information
- Enable consistent display functionality

## Data Structure Implementations

### 1. Array (Dynamic Vector)
```
STL Container: std::vector<T>
Time Complexity:
  - Access: O(1)
  - Insert: O(n)
  - Delete: O(n)
Space Complexity: O(n)
```

**When to use:**
- Random access required
- Need dynamic sizing
- Memory locality important

### 2. Stack (LIFO)
```
STL Container: std::stack<T>
Operations:
  - push(x): O(1) - Add to top
  - pop(): O(1) - Remove from top
  - top(): O(1) - View top element
Space Complexity: O(n)
```

**When to use:**
- Undo/redo functionality
- Expression evaluation
- Backtracking problems
- DFS implementation

### 3. Queue (FIFO)
```
STL Container: std::queue<T>
Operations:
  - enqueue(x): O(1) - Add to back
  - dequeue(): O(1) - Remove from front
  - front(): O(1) - View front element
Space Complexity: O(n)
```

**When to use:**
- Task scheduling
- BFS implementation
- Printer queue simulation
- Level-order tree traversal

### 4. Binary Search Tree
```
Self-organizing binary tree
Average Time Complexity:
  - Insert: O(log n)
  - Search: O(log n)
  - Delete: O(log n)
Worst Case: O(n) (unbalanced tree)
Space Complexity: O(n)
```

**Structure:**
- Left child < Parent < Right child
- Enables fast searching without sorting

**When to use:**
- Maintain sorted order
- Frequent search/insert/delete
- Range queries
- Note: AVL or Red-Black trees better for worst-case

### 5. Graph (Adjacency List)
```
Using unordered_map<int, shared_ptr<GraphNode<T>>>
Space Complexity: O(V + E)
  where V = vertices, E = edges

Supports:
  - BFS: O(V + E) - Level-order exploration
  - DFS: O(V + E) - Deep exploration
```

**When to use:**
- Network representation
- Social connections
- Route planning
- Sparse graphs (E << V²)

## Algorithm Implementations

### Sorting Algorithms

#### 1. Bubble Sort (Brute Force)
```
Time: O(n²) average and worst case
Space: O(1) in-place
Stable: Yes
Adaptive: Yes (O(n) for sorted)

How it works:
- Compare adjacent elements
- Swap if in wrong order
- Repeat until sorted
```

**Pros:** Simple, stable  
**Cons:** Very slow, O(n²)

#### 2. Merge Sort (Optimal)
```
Time: O(n log n) guaranteed
Space: O(n) extra space
Stable: Yes
Adaptive: No

How it works:
- Divide: Split array in half
- Conquer: Recursively sort halves
- Merge: Combine sorted halves
```

**Pros:** Consistent O(n log n), stable, parallelizable  
**Cons:** O(n) extra space, slower in practice than Quick Sort

#### 3. Quick Sort (Practical Optimal)
```
Time: O(n log n) average, O(n²) worst
Space: O(log n) recursive stack
Stable: No (depends on implementation)
Adaptive: No

How it works:
- Partition: Choose pivot, partition array
- Recursively: Sort left and right parts
- No merge needed
```

**Pros:** Fast in practice, O(log n) space, in-place  
**Cons:** Worst-case O(n²), not stable by default

### Searching Algorithms

#### 1. Linear Search (Brute Force)
```
Time: O(n) average, O(n) worst
Space: O(1)
Requirement: None (works on unsorted)

How it works:
- Iterate from start to end
- Compare each element with target
- Return index if found
```

**Pros:** Works on any array, simple  
**Cons:** Slow for large datasets

#### 2. Binary Search (Optimal)
```
Time: O(log n) guaranteed
Space: O(1) iterative, O(log n) recursive
Requirement: Array must be sorted
Divide and conquer approach

How it works:
- Compare with middle element
- If equal, found
- If target < middle, search left
- If target > middle, search right
```

**Pros:** Very fast O(log n), guaranteed  
**Cons:** Requires sorted array

### Graph Algorithms

#### 1. Breadth-First Search (BFS)
```
Time: O(V + E) visit all vertices and edges
Space: O(V) queue size

How it works:
- Start from source
- Use queue, visit level by level
- Mark visited to avoid cycles
- Process each vertex's neighbors

Use cases:
- Shortest path (unweighted)
- Level-order traversal
- Connected components
- Bipartite checking
```

#### 2. Depth-First Search (DFS)
```
Time: O(V + E) visit all vertices and edges
Space: O(V) recursive call stack

How it works:
- Start from source
- Use stack (recursion), go deep first
- Backtrack when dead end reached
- Mark visited to avoid cycles

Use cases:
- Topological sorting
- Cycle detection
- Connected components
- Strongly connected components
```

## Complexity Analysis Framework

### Big-O Notation

| Notation | Name | Example | Feasibility |
|----------|------|---------|-------------|
| O(1) | Constant | Array access | n = 10^9 ✓ |
| O(log n) | Logarithmic | Binary search | n = 10^9 ✓ |
| O(n) | Linear | Linear search | n = 10^8 ✓ |
| O(n log n) | Linearithmic | Merge sort | n = 10^7 ✓ |
| O(n²) | Quadratic | Bubble sort | n = 10^4 ✓ |
| O(n³) | Cubic | Matrix mult | n = 500 ~ |
| O(2^n) | Exponential | Recursion | n = 20 ~ |
| O(n!) | Factorial | Permutations | n = 10 ✗ |

### Space Complexity Considerations

- **Constant O(1)**: Single variables, fixed-size arrays
- **Linear O(n)**: Proportional to input size
- **Quadratic O(n²)**: Nested structures
- **Logarithmic O(log n)**: Recursive depth, binary structures

## Memory Management

### Smart Pointers Used
```cpp
std::shared_ptr<TreeNode<T>>  // Automatic reference counting
std::make_shared<T>()         // Safe allocation

Benefits:
- No manual delete needed
- Automatic cleanup
- Exception safe
- Prevents memory leaks
```

### Memory Estimation
Each class implements `getMemoryUsage()`:
```cpp
// Array of n integers
sizeof(vector<int>) + (capacity * sizeof(int))

// Tree with n nodes
n * (sizeof(TreeNode) + 2 * sizeof(shared_ptr))

// Graph with v vertices, e edges  
v * (sizeof(GraphNode) + (e * sizeof(shared_ptr)))
```

## OOP Principles Applied

### 1. Encapsulation
- Private data members
- Public interface methods
- Protected helper methods

### 2. Inheritance
- Base classes define contracts
- Derived classes implement specifics
- Polymorphic behavior enabled

### 3. Polymorphism
- Virtual methods overridden
- Runtime dispatch
- Same interface, different behaviors

### 4. Abstraction
- Hide implementation details
- Users interact with abstract interface
- Focus on what, not how

## Performance Characteristics

### Trade-offs

**Merge Sort vs Quick Sort**
```
Merge Sort:
  + O(n log n) guaranteed
  + Stable
  + Good for linked lists
  - O(n) extra space
  - Slower constant factors

Quick Sort:
  + O(log n) extra space
  + Faster in practice
  + In-place
  - Worst case O(n²)
  - Not stable
```

**Array vs Tree**
```
Array:
  + O(1) access by index
  + Cache friendly
  - O(n) insert/delete
  - Need to maintain order

BST:
  + O(log n) insert/search/delete
  + Maintains sorted order
  - O(log n) access by index
  - More memory per element
```

**BFS vs DFS**
```
BFS:
  + Shortest path (unweighted)
  + Level-order processing
  - More memory (queue)
  - Not good for deep graphs

DFS:
  + Less memory for deep graphs
  + Topological sort
  - Doesn't find shortest path
  - Can be deep recursion
```

## Extensibility

### Adding New Algorithms
1. Create class inheriting from `Algorithm`
2. Implement `execute()` and `getComplexityAnalysis()`
3. Add to appropriate header file
4. Include in main menu

### Adding New Data Structures
1. Create class inheriting from `DataStructure`
2. Implement required virtual methods
3. Template for generic types
4. Add demo to main.cpp

## Testing Strategy

### Unit Tests Approach
```
Test categories:
- Correctness: Algorithm produces right output
- Complexity: Time matches Big-O analysis
- Edge cases: Empty, single, large inputs
- Memory: No leaks, correct usage
```

### Example Test Cases
```
Sorting:
  - Empty array
  - Single element
  - Already sorted
  - Reverse sorted
  - Duplicates

Searching:
  - Element exists
  - Element not found
  - Multiple occurrences
  - Boundary elements

Graph:
  - Single node
  - Disconnected components
  - Cycles
  - Empty graph
```

---

This architecture ensures clean code, easy maintenance, and clear demonstration of DSA concepts.
