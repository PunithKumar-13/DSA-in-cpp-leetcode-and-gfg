#include <bits/stdc++.h>
using namespace std;

// Function to partition the array into two subarrays based on the pivot
int partition(vector<int>& arr, int low, int high) {
    // Pivot is selected as the last element of the current subarray
    int pivot = arr[high];

    // i is the index of the smaller element. Start with one index before low.
    int i = low - 1;

    // Traverse the array from 'low' to 'high-1'
    for (int j = low; j <= high - 1; j++) {
        // If the current element is smaller than the pivot, swap it to the left side
        if (arr[j] < pivot) {
            i++;  // Increment i to indicate a new smaller element
            swap(arr[i], arr[j]);  // Swap the smaller element to the left side
        }
    }

    // After the loop, move the pivot element to its correct position
    // Swap the pivot (arr[high]) with the element at index i+1
    swap(arr[i + 1], arr[high]);

    // Return the index where the pivot is placed after partitioning
    return i + 1;
}

// Function to recursively sort the array using QuickSort
void quickSort(vector<int>& arr, int low, int high) {
    // Base case: If low is not less than high, stop recursion

    if (low < high) {
                                // Partition the array and get the pivot index

        int pi = partition(arr, low, high);

                               // Recursively sort the left part of the array (elements smaller than pivot)

        quickSort(arr, low, pi - 1);

                                      // Recursively sort the right part of the array (elements greater than pivot)

        quickSort(arr, pi + 1, high);
    }
}

// Main function to run the program
int main() {
    // Input array to be sorted
    vector<int> arr = {10, 7, 8, 9, 1, 5};

    // Get the size of the array
    int n = arr.size();

    // Call quickSort to sort the entire array
    quickSort(arr, 0, n - 1);

    // Output the sorted array
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;  // Return 0 to indicate successful execution
}
