#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

#include "DataStructure.h"
#include "TreeNode.h"
#include <memory>
#include <iostream>

/**
 * Binary Search Tree implementation
 * Maintains sorted order: left < parent < right
 */
template<typename T>
class BinarySearchTree : public DataStructure {
private:
    std::shared_ptr<TreeNode<T>> root;
    int nodeCount = 0;

    std::shared_ptr<TreeNode<T>> insertHelper(
        std::shared_ptr<TreeNode<T>> node, 
        const T& value) {
        if (!node) {
            nodeCount++;
            return TreeNode<T>::create(value);
        }
        
        if (value < node->value) {
            node->left = insertHelper(node->left, value);
        } else if (value > node->value) {
            node->right = insertHelper(node->right, value);
        }
        return node;
    }

    bool searchHelper(std::shared_ptr<TreeNode<T>> node, const T& value) const {
        if (!node) return false;
        
        if (value == node->value) return true;
        if (value < node->value) return searchHelper(node->left, value);
        return searchHelper(node->right, value);
    }

    void inorderHelper(std::shared_ptr<TreeNode<T>> node) const {
        if (!node) return;
        inorderHelper(node->left);
        std::cout << node->value << " ";
        inorderHelper(node->right);
    }

public:
    BinarySearchTree() : DataStructure("Binary Search Tree"), root(nullptr) {}

    void insert(const T& value) {
        root = insertHelper(root, value);
    }

    bool search(const T& value) const {
        return searchHelper(root, value);
    }

    int size() const override {
        return nodeCount;
    }

    bool isEmpty() const override {
        return nodeCount == 0;
    }

    void display() const override {
        std::cout << "BST (Inorder): ";
        inorderHelper(root);
        std::cout << std::endl;
    }

    size_t getMemoryUsage() const override {
        return nodeCount * (sizeof(TreeNode<T>) + sizeof(std::shared_ptr<TreeNode<T>>) * 2);
    }
};

#endif // BINARYSEARCHTREE_H
