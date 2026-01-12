#ifndef ALGORITHM_H
#define ALGORITHM_H

#include <string>
#include <chrono>
#include <iostream>

/**
 * Base class for all DSA algorithms
 * Provides interface for complexity analysis and performance measurement
 */
class Algorithm {
public:
    struct ComplexityAnalysis {
        std::string timeComplexity;
        std::string spaceComplexity;
        std::string description;
    };

    Algorithm(const std::string& name) : name(name) {}
    virtual ~Algorithm() = default;

    // Get algorithm name
    std::string getName() const { return name; }

    // Abstract method - to be implemented by derived classes
    virtual void execute() = 0;

    // Get complexity analysis
    virtual ComplexityAnalysis getComplexityAnalysis() const = 0;

    // Measure execution time
    double measureExecutionTime();

    // Display detailed analysis
    void displayAnalysis() const;

protected:
    std::string name;
    double executionTime = 0.0;
};

#endif // ALGORITHM_H
