#ifndef QUEUE_H
#define QUEUE_H

#include "DataStructure.h"
#include <queue>
#include <stdexcept>

/**
 * Queue implementation using STL
 * FIFO (First In First Out) data structure
 */
template<typename T>
class Queue : public DataStructure {
private:
    std::queue<T> elements;

public:
    Queue() : DataStructure("Queue") {}

    // Enqueue element
    void enqueue(const T& value) {
        elements.push(value);
    }

    // Dequeue element
    T dequeue() {
        if (isEmpty()) {
            throw std::underflow_error("Queue underflow");
        }
        T value = elements.front();
        elements.pop();
        return value;
    }

    // Peek front element
    T front() const {
        if (isEmpty()) {
            throw std::underflow_error("Queue is empty");
        }
        return elements.front();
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
        std::cout << "Queue contents (front to back): ";
        if (isEmpty()) {
            std::cout << "Empty";
        } else {
            std::cout << "[FIFO structure - front element displayed on front()]";
        }
        std::cout << std::endl;
    }

    // Get memory usage
    size_t getMemoryUsage() const override {
        return sizeof(std::queue<T>) + (size() * sizeof(T));
    }
};

#endif // QUEUE_H
