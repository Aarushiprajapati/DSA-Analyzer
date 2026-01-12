#ifndef SORTING_ALGORITHMS_H
#define SORTING_ALGORITHMS_H

#include "../include/Algorithm.h"
#include "../include/Array.h"
#include <algorithm>
#include <vector>

/**
 * Bubble Sort - O(n²) comparison-based sorting
 */
class BubbleSort : public Algorithm {
private:
    std::vector<int> data;

public:
    explicit BubbleSort(const std::vector<int>& input) 
        : Algorithm("Bubble Sort"), data(input) {}

    void execute() override {
        std::vector<int> arr = data;
        int n = arr.size();
        
        for (int i = 0; i < n - 1; ++i) {
            for (int j = 0; j < n - i - 1; ++j) {
                if (arr[j] > arr[j + 1]) {
                    std::swap(arr[j], arr[j + 1]);
                }
            }
        }
        data = arr;
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(n²)",
            "O(1)",
            "Compares adjacent elements and swaps if in wrong order. Simple but inefficient for large datasets."
        };
    }

    std::vector<int> getSortedData() const { return data; }
};

/**
 * Merge Sort - O(n log n) divide-and-conquer sorting
 */
class MergeSort : public Algorithm {
private:
    std::vector<int> data;

    void merge(std::vector<int>& arr, int left, int mid, int right) {
        std::vector<int> temp;
        int i = left, j = mid + 1;
        
        while (i <= mid && j <= right) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }
        
        while (i <= mid) temp.push_back(arr[i++]);
        while (j <= right) temp.push_back(arr[j++]);
        
        for (size_t k = 0; k < temp.size(); ++k) {
            arr[left + k] = temp[k];
        }
    }

    void mergeSort(std::vector<int>& arr, int left, int right) {
        if (left < right) {
            int mid = left + (right - left) / 2;
            mergeSort(arr, left, mid);
            mergeSort(arr, mid + 1, right);
            merge(arr, left, mid, right);
        }
    }

public:
    explicit MergeSort(const std::vector<int>& input) 
        : Algorithm("Merge Sort"), data(input) {}

    void execute() override {
        std::vector<int> arr = data;
        if (!arr.empty()) {
            mergeSort(arr, 0, arr.size() - 1);
        }
        data = arr;
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(n log n)",
            "O(n)",
            "Divide-and-conquer algorithm. Guarantees O(n log n) in all cases. Requires extra space for merging."
        };
    }

    std::vector<int> getSortedData() const { return data; }
};

/**
 * Quick Sort - Average O(n log n), Worst O(n²)
 */
class QuickSort : public Algorithm {
private:
    std::vector<int> data;

    int partition(std::vector<int>& arr, int low, int high) {
        int pivot = arr[high];
        int i = low - 1;
        
        for (int j = low; j < high; ++j) {
            if (arr[j] < pivot) {
                std::swap(arr[++i], arr[j]);
            }
        }
        std::swap(arr[++i], arr[high]);
        return i;
    }

    void quickSort(std::vector<int>& arr, int low, int high) {
        if (low < high) {
            int pi = partition(arr, low, high);
            quickSort(arr, low, pi - 1);
            quickSort(arr, pi + 1, high);
        }
    }

public:
    explicit QuickSort(const std::vector<int>& input) 
        : Algorithm("Quick Sort"), data(input) {}

    void execute() override {
        std::vector<int> arr = data;
        if (!arr.empty()) {
            quickSort(arr, 0, arr.size() - 1);
        }
        data = arr;
    }

    ComplexityAnalysis getComplexityAnalysis() const override {
        return {
            "O(n log n) average, O(n²) worst",
            "O(log n) recursive stack",
            "Divide-and-conquer with in-place partitioning. Faster in practice than Merge Sort for most cases."
        };
    }

    std::vector<int> getSortedData() const { return data; }
};

#endif // SORTING_ALGORITHMS_H
