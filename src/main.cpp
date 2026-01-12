#include "include/Array.h"
#include "include/Stack.h"
#include "include/Queue.h"
#include "include/BinarySearchTree.h"
#include "include/Graph.h"
#include "include/SortingAlgorithms.h"
#include "include/SearchingAlgorithms.h"
#include "include/TraversalAlgorithms.h"
#include <iostream>
#include <memory>

void displayMenu() {
    std::cout << "\n╔══════════════════════════════════════════════════════════╗" << std::endl;
    std::cout << "║     Smart DSA Problem Analyzer - Main Menu               ║" << std::endl;
    std::cout << "╚══════════════════════════════════════════════════════════╝" << std::endl;
    std::cout << "1. Sorting Algorithms (Bubble, Merge, Quick)" << std::endl;
    std::cout << "2. Searching Algorithms (Linear, Binary)" << std::endl;
    std::cout << "3. Data Structures Demo (Array, Stack, Queue, BST, Graph)" << std::endl;
    std::cout << "4. Performance Comparison" << std::endl;
    std::cout << "5. Exit" << std::endl;
    std::cout << "Select option: ";
}

void demonstrateSorting() {
    std::cout << "\n--- Sorting Algorithms Demo ---" << std::endl;
    std::vector<int> testData = {64, 34, 25, 12, 22, 11, 90};
    
    std::cout << "Original array: ";
    for (int x : testData) std::cout << x << " ";
    std::cout << std::endl;

    // Bubble Sort
    {
        BubbleSort bs(testData);
        bs.measureExecutionTime();
        bs.displayAnalysis();
        std::cout << "Sorted: ";
        for (int x : bs.getSortedData()) std::cout << x << " ";
        std::cout << std::endl;
    }

    // Merge Sort
    {
        MergeSort ms(testData);
        ms.measureExecutionTime();
        ms.displayAnalysis();
        std::cout << "Sorted: ";
        for (int x : ms.getSortedData()) std::cout << x << " ";
        std::cout << std::endl;
    }

    // Quick Sort
    {
        QuickSort qs(testData);
        qs.measureExecutionTime();
        qs.displayAnalysis();
        std::cout << "Sorted: ";
        for (int x : qs.getSortedData()) std::cout << x << " ";
        std::cout << std::endl;
    }
}

void demonstrateSearching() {
    std::cout << "\n--- Searching Algorithms Demo ---" << std::endl;
    std::vector<int> testData = {5, 2, 8, 1, 9, 3, 7};
    int target = 8;

    std::cout << "Search array: ";
    for (int x : testData) std::cout << x << " ";
    std::cout << "\nSearching for: " << target << std::endl;

    // Linear Search
    {
        LinearSearch ls(testData, target);
        ls.measureExecutionTime();
        ls.displayAnalysis();
        std::cout << "Found at position: " << ls.getPosition() << std::endl;
    }

    // Binary Search
    {
        BinarySearch bs(testData, target);
        bs.measureExecutionTime();
        bs.displayAnalysis();
        std::cout << "Found at position: " << bs.getPosition() << std::endl;
    }
}

void demonstrateDataStructures() {
    std::cout << "\n--- Data Structures Demo ---\n" << std::endl;

    // Array Demo
    std::cout << "1. ARRAY DEMO" << std::endl;
    {
        Array<int> arr;
        arr.push(10);
        arr.push(20);
        arr.push(30);
        arr.display();
        std::cout << "Size: " << arr.size() << ", Memory: " << arr.getMemoryUsage() << " bytes\n" << std::endl;
    }

    // Stack Demo
    std::cout << "2. STACK DEMO" << std::endl;
    {
        Stack<int> stack;
        stack.push(10);
        stack.push(20);
        stack.push(30);
        stack.display();
        std::cout << "Popped: " << stack.pop() << std::endl;
        std::cout << "Top: " << stack.top() << ", Size: " << stack.size() << std::endl;
        std::cout << "Memory: " << stack.getMemoryUsage() << " bytes\n" << std::endl;
    }

    // Queue Demo
    std::cout << "3. QUEUE DEMO" << std::endl;
    {
        Queue<int> queue;
        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);
        queue.display();
        std::cout << "Dequeued: " << queue.dequeue() << std::endl;
        std::cout << "Front: " << queue.front() << ", Size: " << queue.size() << std::endl;
        std::cout << "Memory: " << queue.getMemoryUsage() << " bytes\n" << std::endl;
    }

    // Binary Search Tree Demo
    std::cout << "4. BINARY SEARCH TREE DEMO" << std::endl;
    {
        BinarySearchTree<int> bst;
        bst.insert(50);
        bst.insert(30);
        bst.insert(70);
        bst.insert(20);
        bst.insert(40);
        bst.display();
        std::cout << "Search 40: " << (bst.search(40) ? "Found" : "Not found") << std::endl;
        std::cout << "Size: " << bst.size() << ", Memory: " << bst.getMemoryUsage() << " bytes\n" << std::endl;
    }

    // Graph Demo
    std::cout << "5. GRAPH DEMO" << std::endl;
    {
        Graph<int> graph;
        graph.addNode(1, 10);
        graph.addNode(2, 20);
        graph.addNode(3, 30);
        graph.addNode(4, 40);
        
        graph.addEdge(1, 2);
        graph.addEdge(1, 3);
        graph.addEdge(2, 4);
        
        graph.display();
        graph.bfs(1);
        graph.dfs(1);
        std::cout << "Memory: " << graph.getMemoryUsage() << " bytes\n" << std::endl;
    }
}

void performanceComparison() {
    std::cout << "\n--- Performance Comparison ---" << std::endl;
    std::vector<int> largeData;
    
    // Generate test data
    for (int i = 100; i >= 1; --i) {
        largeData.push_back(i);
    }

    std::cout << "Comparing sorting algorithms on " << largeData.size() << " elements:\n" << std::endl;

    // Bubble Sort
    {
        BubbleSort bs(largeData);
        double time = bs.measureExecutionTime();
        std::cout << "Bubble Sort: " << time << " ms" << std::endl;
    }

    // Merge Sort
    {
        MergeSort ms(largeData);
        double time = ms.measureExecutionTime();
        std::cout << "Merge Sort:  " << time << " ms" << std::endl;
    }

    // Quick Sort
    {
        QuickSort qs(largeData);
        double time = qs.measureExecutionTime();
        std::cout << "Quick Sort:  " << time << " ms" << std::endl;
    }

    std::cout << "\nNote: Merge Sort and Quick Sort are generally O(n log n)" << std::endl;
    std::cout << "Bubble Sort is O(n²) and much slower for larger datasets!" << std::endl;
}

int main() {
    int choice;
    bool running = true;

    std::cout << "\n╔════════════════════════════════════════════════════════════╗" << std::endl;
    std::cout << "║        Smart DSA Problem Analyzer - C++ Edition           ║" << std::endl;
    std::cout << "║  Analyzing Core Data Structures & Algorithms with STL    ║" << std::endl;
    std::cout << "╚════════════════════════════════════════════════════════════╝\n" << std::endl;

    while (running) {
        displayMenu();
        std::cin >> choice;
        std::cin.ignore(); // Clear input buffer

        switch (choice) {
            case 1:
                demonstrateSorting();
                break;
            case 2:
                demonstrateSearching();
                break;
            case 3:
                demonstrateDataStructures();
                break;
            case 4:
                performanceComparison();
                break;
            case 5:
                std::cout << "\nThank you for using DSA Analyzer! Goodbye!" << std::endl;
                running = false;
                break;
            default:
                std::cout << "Invalid option. Please try again." << std::endl;
        }
    }

    return 0;
}
