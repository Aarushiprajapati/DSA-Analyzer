#ifndef TREENODE_H
#define TREENODE_H

#include <memory>
#include <vector>

/**
 * Generic Tree Node for binary and n-ary trees
 */
template<typename T>
struct TreeNode {
    T value;
    std::shared_ptr<TreeNode<T>> left;
    std::shared_ptr<TreeNode<T>> right;

    explicit TreeNode(const T& val) 
        : value(val), left(nullptr), right(nullptr) {}

    // Factory method to create a new node
    static std::shared_ptr<TreeNode<T>> create(const T& val) {
        return std::make_shared<TreeNode<T>>(val);
    }
};

/**
 * Graph Node for graph implementations
 */
template<typename T>
struct GraphNode {
    T value;
    int id;
    std::vector<std::shared_ptr<GraphNode<T>>> neighbors;
    bool visited = false;

    GraphNode(const T& val, int nodeId) 
        : value(val), id(nodeId) {}

    void addNeighbor(std::shared_ptr<GraphNode<T>> neighbor) {
        neighbors.push_back(neighbor);
    }

    static std::shared_ptr<GraphNode<T>> create(const T& val, int nodeId) {
        return std::make_shared<GraphNode<T>>(val, nodeId);
    }
};

#endif // TREENODE_H
