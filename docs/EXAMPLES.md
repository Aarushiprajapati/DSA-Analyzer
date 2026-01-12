# Code Examples & Usage Guide

## Quick Start Examples

### Example 1: Sorting Arrays

```cpp
#include "include/SortingAlgorithms.h"
#include <iostream>
#include <vector>

int main() {
    // Sample data
    std::vector<int> data = {64, 34, 25, 12, 22, 11, 90};
    
    std::cout << "Original: ";
    for (int x : data) std::cout << x << " ";
    std::cout << std::endl;
    
    // Bubble Sort
    BubbleSort bs(data);
    bs.measureExecutionTime();  // Measure time
    bs.displayAnalysis();        // Show complexity
    
    // Merge Sort (Better algorithm)
    MergeSort ms(data);
    ms.measureExecutionTime();
    ms.displayAnalysis();
    
    // Quick Sort (Most practical)
    QuickSort qs(data);
    qs.measureExecutionTime();
    qs.displayAnalysis();
}
```

**Expected Output:**
```
Original: 64 34 25 12 22 11 90 
========== Algorithm Analysis ==========
Algorithm: Bubble Sort
Time Complexity: O(n²)
Space Complexity: O(1)
Description: Compares adjacent elements and swaps if in wrong order.
Execution Time: X.XX ms
========================================
```

### Example 2: Using Stack for Expression Evaluation

```cpp
#include "include/Stack.h"
#include <iostream>
#include <string>

// Check balanced parentheses
bool isBalanced(const std::string& expr) {
    Stack<char> stack;
    
    for (char c : expr) {
        if (c == '(' || c == '[' || c == '{') {
            stack.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (stack.isEmpty()) return false;
            stack.pop();
        }
    }
    
    return stack.isEmpty();
}

int main() {
    std::string expr1 = "({[]})";      // Balanced
    std::string expr2 = "({[}])";      // Not balanced
    
    std::cout << expr1 << " is " 
              << (isBalanced(expr1) ? "balanced" : "not balanced") << std::endl;
    std::cout << expr2 << " is " 
              << (isBalanced(expr2) ? "balanced" : "not balanced") << std::endl;
}
```

### Example 3: Queue for BFS

```cpp
#include "include/Graph.h"
#include <iostream>

int main() {
    Graph<int> graph;
    
    // Add nodes
    for (int i = 1; i <= 5; ++i) {
        graph.addNode(i, i * 10);
    }
    
    // Add edges
    graph.addEdge(1, 2);
    graph.addEdge(1, 3);
    graph.addEdge(2, 4);
    graph.addEdge(3, 4);
    graph.addEdge(4, 5);
    
    // BFS from node 1
    graph.bfs(1);  // Output: BFS Traversal: 10 20 30 40 50
    
    // DFS from node 1  
    graph.dfs(1);  // Output: DFS Traversal: 10 20 40 30 50
}
```

### Example 4: Binary Search Tree

```cpp
#include "include/BinarySearchTree.h"
#include <iostream>

int main() {
    BinarySearchTree<int> bst;
    
    // Insert values
    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);
    bst.insert(60);
    bst.insert(80);
    
    // Display inorder traversal (sorted)
    bst.display();  // Output: 20 30 40 50 60 70 80
    
    // Search operations
    std::cout << "Search 40: " << (bst.search(40) ? "Found" : "Not found") << std::endl;
    std::cout << "Search 100: " << (bst.search(100) ? "Found" : "Not found") << std::endl;
    
    std::cout << "Size: " << bst.size() << " nodes" << std::endl;
    std::cout << "Memory: " << bst.getMemoryUsage() << " bytes" << std::endl;
}
```

### Example 5: Performance Comparison

```cpp
#include "include/SortingAlgorithms.h"
#include <iostream>
#include <vector>
#include <chrono>

int main() {
    // Generate test data (100 elements in reverse order)
    std::vector<int> testData;
    for (int i = 100; i >= 1; --i) {
        testData.push_back(i);
    }
    
    std::cout << "Comparing algorithms on " << testData.size() << " elements:" << std::endl;
    
    // Bubble Sort - Slow
    {
        BubbleSort bs(testData);
        double time = bs.measureExecutionTime();
        std::cout << "Bubble Sort: " << time << " ms (O(n²))" << std::endl;
    }
    
    // Merge Sort - Fast and stable
    {
        MergeSort ms(testData);
        double time = ms.measureExecutionTime();
        std::cout << "Merge Sort:  " << time << " ms (O(n log n))" << std::endl;
    }
    
    // Quick Sort - Fastest in practice
    {
        QuickSort qs(testData);
        double time = qs.measureExecutionTime();
        std::cout << "Quick Sort:  " << time << " ms (O(n log n) avg)" << std::endl;
    }
}
```

## Advanced Usage Patterns

### Pattern 1: Template Usage with Custom Types

```cpp
#include "include/Array.h"
#include "include/Stack.h"
#include <string>

int main() {
    // Array of strings
    Array<std::string> words;
    words.push("Hello");
    words.push("World");
    words.push("DSA");
    words.display();
    
    // Stack of doubles
    Stack<double> values;
    values.push(3.14);
    values.push(2.71);
    values.push(1.41);
    
    while (!values.isEmpty()) {
        std::cout << values.pop() << std::endl;
    }
}
```

### Pattern 2: Algorithm Comparison Framework

```cpp
#include "include/Algorithm.h"
#include "include/SortingAlgorithms.h"
#include <memory>
#include <vector>

int main() {
    std::vector<int> data = {50, 20, 80, 10, 90, 30};
    
    // Create algorithms
    std::vector<std::unique_ptr<Algorithm>> algorithms;
    algorithms.push_back(std::make_unique<BubbleSort>(data));
    algorithms.push_back(std::make_unique<MergeSort>(data));
    algorithms.push_back(std::make_unique<QuickSort>(data));
    
    // Run all and compare
    for (auto& algo : algorithms) {
        algo->measureExecutionTime();
        algo->displayAnalysis();
    }
}
```

### Pattern 3: Custom Graph Analysis

```cpp
#include "include/Graph.h"
#include <iostream>

int main() {
    // Create social network
    Graph<std::string> network;
    
    network.addNode(1, "Alice");
    network.addNode(2, "Bob");
    network.addNode(3, "Charlie");
    network.addNode(4, "Diana");
    
    // Add connections (undirected)
    network.addEdge(1, 2);  // Alice - Bob
    network.addEdge(1, 3);  // Alice - Charlie
    network.addEdge(2, 4);  // Bob - Diana
    network.addEdge(3, 4);  // Charlie - Diana
    
    std::cout << "Network BFS from Alice:" << std::endl;
    network.bfs(1);
    
    std::cout << "\nNetwork DFS from Alice:" << std::endl;
    network.dfs(1);
    
    std::cout << "Total users: " << network.size() << std::endl;
}
```

## Common Interview Questions & Answers

### Q1: When to use Merge Sort vs Quick Sort?

**Answer:**
```
Use Merge Sort when:
- Need guaranteed O(n log n)
- Need stable sort (maintain relative order)
- Sorting linked lists
- External/file sorting

Use Quick Sort when:
- Average case performance matters
- In-place sorting needed (memory constraint)
- Cache performance important
- General purpose sorting
```

### Q2: Difference between BFS and DFS?

**Answer:**
```
BFS (Breadth-First):
- Uses Queue (FIFO)
- Explores level by level
- O(V + E) time, O(V) space
- Finds shortest path (unweighted)
- Level-order traversal

DFS (Depth-First):
- Uses Stack (LIFO)
- Explores deep first, then backtracks
- O(V + E) time, O(V) space
- Finds all connected nodes
- Topological sort, cycle detection
```

### Q3: Why is Binary Search only O(log n)?

**Answer:**
```
Each comparison eliminates half the search space:
- Start: n elements
- After 1 comparison: n/2 elements
- After 2 comparisons: n/4 elements
- After k comparisons: n/2^k elements

When n/2^k = 1, k = log₂(n)

Example with 1000 elements:
- 1000 → 500 → 250 → 125 → 63 → 32 → 16 → 8 → 4 → 2 → 1
- Only ~10 comparisons! (log₂(1000) ≈ 10)
```

### Q4: What are the pros and cons of arrays vs linked lists?

**Answer:**
```
Arrays:
✓ O(1) random access
✓ Cache friendly
✓ Memory efficient
✗ O(n) insertion/deletion
✗ Fixed or dynamic sized

Linked Lists:
✓ O(1) insertion/deletion (if position known)
✓ Dynamic sizing
✗ O(n) access (must traverse)
✗ Extra memory per node (pointer)
✗ Cache unfriendly
```

## Complexity Cheat Sheet

### Data Structure Operations

```
Array:      Access O(1),  Insert O(n),  Delete O(n)
Stack:      Push O(1),    Pop O(1),     Search O(n)
Queue:      Enqueue O(1), Dequeue O(1), Search O(n)
BST:        Insert O(log n), Search O(log n), Delete O(log n)
Hash Table: Insert O(1),  Search O(1),  Delete O(1)
```

### Sorting Algorithms

```
Bubble Sort:  O(n²) time, O(1) space
Merge Sort:   O(n log n) time, O(n) space
Quick Sort:   O(n log n) avg, O(n²) worst, O(log n) space
Heap Sort:    O(n log n) time, O(1) space
Counting Sort: O(n+k) time, O(k) space
Radix Sort:   O(nk) time, O(n+k) space
```

### Graph Algorithms

```
BFS:         O(V + E) time, O(V) space
DFS:         O(V + E) time, O(V) space
Dijkstra:    O((V + E) log V) with heap
Bellman-Ford: O(VE) time
Floyd-Warshall: O(V³) time
```

## Tips for Interview Preparation

1. **Know the Basics**
   - Understand Big-O notation deeply
   - Know top 3 sorting algorithms
   - Understand BFS and DFS

2. **Explain Trade-offs**
   - Why Merge Sort over Quick Sort
   - When to use which data structure
   - Time vs Space considerations

3. **Code It Out**
   - Practice writing correct code quickly
   - Handle edge cases
   - Optimize incrementally

4. **Test Your Code**
   - Empty inputs
   - Single element
   - Large datasets
   - Duplicates

---

For more details, refer to ARCHITECTURE.md and README.md
