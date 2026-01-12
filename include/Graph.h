#ifndef GRAPH_H
#define GRAPH_H

#include "DataStructure.h"
#include "TreeNode.h"
#include <unordered_map>
#include <memory>
#include <queue>
#include <stack>

/**
 * Graph implementation using adjacency list
 * Supports both directed and undirected graphs
 */
template<typename T>
class Graph : public DataStructure {
private:
    std::unordered_map<int, std::shared_ptr<GraphNode<T>>> nodes;
    bool directed;

public:
    explicit Graph(bool isDirected = false) 
        : DataStructure("Graph"), directed(isDirected) {}

    void addNode(int id, const T& value) {
        if (nodes.find(id) == nodes.end()) {
            nodes[id] = GraphNode<T>::create(value, id);
        }
    }

    void addEdge(int fromId, int toId) {
        if (nodes.find(fromId) != nodes.end() && nodes.find(toId) != nodes.end()) {
            nodes[fromId]->addNeighbor(nodes[toId]);
            if (!directed) {
                nodes[toId]->addNeighbor(nodes[fromId]);
            }
        }
    }

    // Breadth-First Search
    void bfs(int startId) {
        if (nodes.find(startId) == nodes.end()) return;

        std::queue<std::shared_ptr<GraphNode<T>>> queue;
        std::unordered_map<int, bool> visited;

        for (auto& [id, node] : nodes) {
            visited[id] = false;
        }

        queue.push(nodes[startId]);
        visited[startId] = true;

        std::cout << "BFS Traversal: ";
        while (!queue.empty()) {
            auto current = queue.front();
            queue.pop();
            std::cout << current->value << " ";

            for (auto& neighbor : current->neighbors) {
                if (!visited[neighbor->id]) {
                    visited[neighbor->id] = true;
                    queue.push(neighbor);
                }
            }
        }
        std::cout << std::endl;
    }

    // Depth-First Search
    void dfs(int startId) {
        if (nodes.find(startId) == nodes.end()) return;

        std::unordered_map<int, bool> visited;
        std::stack<std::shared_ptr<GraphNode<T>>> stack;

        for (auto& [id, node] : nodes) {
            visited[id] = false;
        }

        stack.push(nodes[startId]);
        visited[startId] = true;

        std::cout << "DFS Traversal: ";
        while (!stack.empty()) {
            auto current = stack.top();
            stack.pop();
            std::cout << current->value << " ";

            for (auto& neighbor : current->neighbors) {
                if (!visited[neighbor->id]) {
                    visited[neighbor->id] = true;
                    stack.push(neighbor);
                }
            }
        }
        std::cout << std::endl;
    }

    int size() const override {
        return static_cast<int>(nodes.size());
    }

    bool isEmpty() const override {
        return nodes.empty();
    }

    void display() const override {
        std::cout << "Graph nodes: " << size() << std::endl;
    }

    size_t getMemoryUsage() const override {
        return nodes.size() * (sizeof(GraphNode<T>) + sizeof(std::shared_ptr<GraphNode<T>>) * 5);
    }
};

#endif // GRAPH_H
