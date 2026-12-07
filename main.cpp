/*
 * Name: Nikolas Guerrero
 * Date: 12/07/2026
 * Assignment: Quick Sort Lab
 * Purpose: Implement the Partition and QuickSort
 * algorithms using recursion and divide-and-conquer sorting.
 */

#include <iostream>
#include <vector>
#include <algorithm> // For std::swap

// Function to print the vector (for testing purposes) //
void printVector(const std::vector<int>& numbers) {
    for (int number : numbers) {
        std::cout << number << " ";
    }
    std::cout << std::endl;
}

/**
 * @brief Partitions a sub-array for Quick Sort.
 *        It picks a pivot (the midpoint) and rearranges the elements such that
 *        all elements less than the pivot are to its left, and all elements
 *        greater are to its right.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 * @return The high index of the left partition.
 */
int Partition(std::vector<int>& numbers, int i, int k) {
    int low = i;
    int high = k;

    int pivot = numbers.at(i + (k - i) / 2);

    while (true) {
        while (numbers.at(low) < pivot) {
            ++low;
        }

        while (pivot < numbers.at(high)) {
            --high;
        }

        if (low >= high) {
            return high;
        }

        std::swap(numbers.at(low), numbers.at(high));

        ++low;
        --high;
    }
}

/**
 * @brief Implements the Quick Sort algorithm recursively.
 *        It works by partitioning the array and then sorting the two
 *        resulting halves independently.
 *
 * @param numbers The vector of integers to be sorted.
 * @param i The starting index of the sub-array.
 * @param k The ending index of the sub-array.
 */
void QuickSort(std::vector<int>& numbers, int i, int k) {
    // Base case
    if (i >= k) {
        return;
    }

    // Partition the array //
    int j = Partition(numbers, i, k);

    // Recursively sort left partition //
    QuickSort(numbers, i, j);

    // Recursively sort right partition //
    QuickSort(numbers, j + 1, k);
}

int main() {
    std::vector<int> numbers = {10, 7, 8, 9, 1, 5};

    std::cout << "Original array: ";
    printVector(numbers);

    // Call QuickSort //
    QuickSort(numbers, 0, numbers.size() - 1);

    std::cout << "Sorted array: ";
    printVector(numbers);

    std::vector<int> numbers2 = {38, 27, 43, 3, 9, 82, 10};

    std::cout << "Original array 2: ";
    printVector(numbers2);

    // Call QuickSort //
    QuickSort(numbers2, 0, numbers2.size() - 1);

    std::cout << "Sorted array 2: ";
    printVector(numbers2);

    return 0;
}