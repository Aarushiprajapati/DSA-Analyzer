#ifndef SEARCHING_ALGORITHMS_H
#define SEARCHING_ALGORITHMS_H

#include "../include/Algorithm.h"
#include <vector>
#include <algorithm>

/**
 * Linear Search - O(n)
 */
class LinearSearch : public Algorithm {
private:
    std::vector<int> data;
    int target;
    int position;

public:
    LinearSearch(const std::vector<int>& input, int val) 
        : Algorithm("Linear Search"), data(input), target(val), position(-1) {}

    void execute() override {
        position = -1;
        for (size_t i = 0; i < data.size(); ++i) {
            if (data[i] == target) {
                position = i;
                break;
            }
        }
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(n)",
            "O(1)",
            "Iterates through each element sequentially. Simple and works on unsorted arrays. Inefficient for large datasets."
        };
    }

    int getPosition() const { return position; }
};

/**
 * Binary Search - O(log n) for sorted arrays
 */
class BinarySearch : public Algorithm {
private:
    std::vector<int> data;
    int target;
    int position;

public:
    BinarySearch(const std::vector<int>& input, int val) 
        : Algorithm("Binary Search"), data(input), target(val), position(-1) {}

    void execute() override {
        // Ensure data is sorted
        std::vector<int> sorted_data = data;
        std::sort(sorted_data.begin(), sorted_data.end());
        
        position = -1;
        int left = 0, right = sorted_data.size() - 1;
        
        while (left <= right) {
            int mid = left + (right - left) / 2;
            
            if (sorted_data[mid] == target) {
                position = mid;
                break;
            } else if (sorted_data[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(log n)",
            "O(1)",
            "Divide-and-conquer search. Requires sorted array. Much faster than linear search for large datasets."
        };
    }

    int getPosition() const { return position; }
};

#endif // SEARCHING_ALGORITHMS_H
