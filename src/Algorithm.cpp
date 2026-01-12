#include "../include/Algorithm.h"

double Algorithm::measureExecutionTime() {
    auto start = std::chrono::high_resolution_clock::now();
    
    execute();
    
    auto end = std::chrono::high_resolution_clock::now();
    executionTime = std::chrono::duration<double, std::milli>(end - start).count();
    return executionTime;
}

void Algorithm::displayAnalysis() const {
    ComplexityAnalysis analysis = getComplexityAnalysis();
    
    std::cout << "\n========== Algorithm Analysis ==========" << std::endl;
    std::cout << "Algorithm: " << name << std::endl;
    std::cout << "Time Complexity: " << analysis.timeComplexity << std::endl;
    std::cout << "Space Complexity: " << analysis.spaceComplexity << std::endl;
    std::cout << "Description: " << analysis.description << std::endl;
    std::cout << "Execution Time: " << executionTime << " ms" << std::endl;
    std::cout << "========================================" << std::endl;
}
