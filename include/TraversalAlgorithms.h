#ifndef TRAVERSAL_ALGORITHMS_H
#define TRAVERSAL_ALGORITHMS_H

#include "../include/Algorithm.h"
#include "../include/BinarySearchTree.h"
#include "../include/Graph.h"
#include <iostream>
#include <sstream>

/**
 * Graph BFS (Breadth-First Search) - O(V + E)
 */
class GraphBFSTraversal : public Algorithm {
private:
    Graph<int> graph;
    int startNode;

public:
    GraphBFSTraversal(const Graph<int>& g, int start) 
        : Algorithm("Graph BFS"), graph(g), startNode(start) {}

    void execute() override {
        std::cout << "Executing Graph BFS..." << std::endl;
        graph.bfs(startNode);
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(V + E)",
            "O(V)",
            "Explores all vertices and edges. Uses queue for level-order traversal. Good for shortest path in unweighted graphs."
        };
    }
};

/**
 * Graph DFS (Depth-First Search) - O(V + E)
 */
class GraphDFSTraversal : public Algorithm {
private:
    Graph<int> graph;
    int startNode;

public:
    GraphDFSTraversal(const Graph<int>& g, int start) 
        : Algorithm("Graph DFS"), graph(g), startNode(start) {}

    void execute() override {
        std::cout << "Executing Graph DFS..." << std::endl;
        graph.dfs(startNode);
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(V + E)",
            "O(V)",
            "Explores as far as possible along each branch before backtracking. Uses stack. Used for topological sort and cycle detection."
        };
    }
};

#endif // TRAVERSAL_ALGORITHMS_H
