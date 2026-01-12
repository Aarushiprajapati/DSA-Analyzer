#ifndef ARRAY_H
#define ARRAY_H

#include "DataStructure.h"
#include <vector>
#include <algorithm>
#include <iostream>

/**
 * Dynamic Array implementation using STL vector
 */
template<typename T>
class Array : public DataStructure {
private:
    std::vector<T> data;

public:
    Array() : DataStructure("Array") {}

    explicit Array(size_t capacity) : DataStructure("Array") {
        data.reserve(capacity);
    }

    // Add element
    void push(const T& value) {
        data.push_back(value);
    }

    // Remove element at index
    void remove(size_t index) {
        if (index >= data.size()) {
            throw std::out_of_range("Index out of range");
        }
        data.erase(data.begin() + index);
    }

    // Get element at index
    T& at(size_t index) {
        if (index >= data.size()) {
            throw std::out_of_range("Index out of range");
        }
        return data[index];
    }

    // Get element at index (const)
    const T& at(size_t index) const {
        if (index >= data.size()) {
            throw std::out_of_range("Index out of range");
        }
        return data[index];
    }

    // Get size
    int size() const override {
        return static_cast<int>(data.size());
    }

    // Check if empty
    bool isEmpty() const override {
        return data.empty();
    }

    // Display contents
    void display() const override {
        std::cout << "Array contents: [";
        for (size_t i = 0; i < data.size(); ++i) {
            std::cout << data[i];
            if (i < data.size() - 1) std::cout << ", ";
        }
        std::cout << "]" << std::endl;
    }

    // Get memory usage
    size_t getMemoryUsage() const override {
        return sizeof(std::vector<T>) + (data.capacity() * sizeof(T));
    }

    // Get raw vector access
    std::vector<T>& getVector() {
        return data;
    }

    const std::vector<T>& getVector() const {
        return data;
    }
};

#endif // ARRAY_H
