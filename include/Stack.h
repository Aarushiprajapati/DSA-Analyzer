#ifndef STACK_H
#define STACK_H

#include "DataStructure.h"
#include <stack>
#include <stdexcept>

/**
 * Stack implementation using STL
 * LIFO (Last In First Out) data structure
 */
template<typename T>
class Stack : public DataStructure {
private:
    std::stack<T> elements;

public:
    Stack() : DataStructure("Stack") {}

    // Push element
    void push(const T& value) {
        elements.push(value);
    }

    // Pop element
    T pop() {
        if (isEmpty()) {
            throw std::underflow_error("Stack underflow");
        }
        T value = elements.top();
        elements.pop();
        return value;
    }

    // Peek top element
    T top() const {
        if (isEmpty()) {
            throw std::underflow_error("Stack is empty");
        }
        return elements.top();
    }

    // Check if empty
    bool isEmpty() const override {
        return elements.empty();
    }

    // Get size
    int size() const override {
        return static_cast<int>(elements.size());
    }

    // Display contents
    void display() const override {
        std::cout << "Stack contents (top to bottom): ";
        if (isEmpty()) {
            std::cout << "Empty";
        } else {
            std::cout << "[LIFO structure - top element displayed on peek]";
        }
        std::cout << std::endl;
    }

    // Get memory usage
    size_t getMemoryUsage() const override {
        return sizeof(std::stack<T>) + (size() * sizeof(T));
    }
};

#endif // STACK_H
