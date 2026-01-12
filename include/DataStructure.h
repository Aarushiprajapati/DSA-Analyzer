#ifndef DATASTRUCTURE_H
#define DATASTRUCTURE_H

#include <vector>
#include <string>

/**
 * Abstract base class for all data structures
 * Provides common interface for DSA implementations
 */
class DataStructure {
public:
    DataStructure(const std::string& name) : name(name) {}
    virtual ~DataStructure() = default;

    // Get data structure name
    std::string getName() const { return name; }

    // Get size
    virtual int size() const = 0;

    // Check if empty
    virtual bool isEmpty() const = 0;

    // Display contents
    virtual void display() const = 0;

    // Get memory usage estimation
    virtual size_t getMemoryUsage() const = 0;

protected:
    std::string name;
};

#endif // DATASTRUCTURE_H
