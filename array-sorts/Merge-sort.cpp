#include <bits/stdc++.h>
using namespace std;

// Function to merge two sorted subarrays into one sorted array
// Left subarray is arr[left..mid], right subarray is arr[mid+1..right]
void merge(vector<int>& arr, int left, int mid, int right)
{
    // Calculate the sizes of the two subarrays
    int n1 = mid - left + 1;  // Size of the left subarray
    int n2 = right - mid;     // Size of the right subarray

    // Create temporary vectors to store the left and right subarrays
    vector<int> L(n1), R(n2);

    // Copy data to temporary subarrays L[] and R[]
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];  // Copy the left part
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];  // Copy the right part

    // Indices for iterating through the subarrays
    int i = 0, j = 0;
    int k = left;  // Starting index for merging into the original array

    // Merge the two subarrays back into arr[]
    while (i < n1 && j < n2) {
        // Compare the elements from both subarrays and place the smaller element in arr[]
        if (L[i] <= R[j]) {
            arr[k] = L[i];  // If L[i] is smaller, place it in arr[k]
            i++;  // Move the pointer for the left subarray
        } else {
            arr[k] = R[j];  // If R[j] is smaller, place it in arr[k]
            j++;  // Move the pointer for the right subarray
        }
        k++;  // Move to the next index in the original array
    }

    // Copy the remaining elements of L[], if any
    while (i < n1) {
        arr[k] = L[i];  // Place remaining elements of L[] in arr[]
        i++;
        k++;
    }

    // Copy the remaining elements of R[], if any
    while (j < n2) {
        arr[k] = R[j];  // Place remaining elements of R[] in arr[]
        j++;
        k++;
    }
}

// Function to implement the mergeSort algorithm
// left is the starting index, right is the ending index of the subarray
void mergeSort(vector<int>& arr, int left, int right)
{
    // Base condition: if the subarray has 1 or 0 elements, it's already sorted
    if (left >= right)
        return;

    // Find the midpoint of the array
    int mid = left + (right - left) / 2;

    // Recursively divide the array into two halves
    mergeSort(arr, left, mid);        // Sort the left half
    mergeSort(arr, mid + 1, right);   // Sort the right half

    // Merge the two sorted halves
    merge(arr, left, mid, right);
}

// Function to print the contents of the vector
void printVector(vector<int>& arr)
{
    for (int i = 0; i < arr.size(); i++)
        cout << arr[i] << " ";  // Print each element of the array
    cout << endl;
}

// Main function: Driver code to test mergeSort
int main()
{
    // Initializing a vector with unsorted elements
    vector<int> arr = {12, 11, 13, 5, 6, 7};
    
    // Get the size of the vector
    int n = arr.size();

    // Print the original unsorted array
    cout << "Given vector is \n";
    printVector(arr);

    // Call mergeSort to sort the array
    mergeSort(arr, 0, n - 1);

    // Print the sorted array
    cout << "\nSorted vector is \n";
    printVector(arr);

    return 0;
}


/*
Initial Setup:

We create two temporary arrays:

L[] = {12, 11, 13} (left subarray)
R[] = {5, 6, 7} (right subarray)
Initialize i = 0, j = 0, and k = left = 0.

Merging:

Compare the first element of L[] (L[i] = 12) with the first element of R[] (R[j] = 5).

Since 5 < 12, we place 5 into arr[k] and increment j and k.


arr[] = {5, 11, 13, 5, 6, 7}  // k = 1, j = 1
Compare L[i] = 12 with R[j] = 6. Since 6 < 12, we place 6 into arr[k] and increment j and k.


arr[] = {5, 6, 13, 5, 6, 7}  // k = 2, j = 2
Compare L[i] = 12 with R[j] = 7. Since 7 < 12, we place 7 into arr[k] and increment j and k.


arr[] = {5, 6, 7, 5, 6, 7}  // k = 3, j = 3
Copy Remaining Elements:

Now, R[] has been exhausted (because j = 3), so we move to copy the remaining elements from L[] into arr[].

 L[i] = 12 into arr[k] and increment i and k.


arr[] = {5, 6, 7, 12, 6, 7}  // k = 4, i = 1
Copy L[i] = 11 into arr[k] and increment i and k.


arr[] = {5, 6, 7, 12, 11, 7}  // k = 5, i = 2
Copy L[i] = 13 into arr[k] and increment i and k.

arr[] = {5, 6, 7, 12, 11, 13}  // k = 6, i = 3
Final Sorted Array:


arr[] = {5, 6, 7, 12, 11, 13}
Final Outcome:
After the merge process, the array is now sorted:


arr[] = {5, 6, 7, 11, 12, 13}
Summary of Key Operations:
Step 1: Compare and place the smaller element between L[i] and R[j] into the original array.
Step 2: Once one subarray is exhausted, copy the remaining elements from the other subarray into the array.
Step 3: The array is now sorted after merging.
This explains the logic of the merge() function with a detailed example. It demonstrates how the merge step of Merge Sort works, comparing elements of two subarrays and then merging them back into the original array. If you need any more clarification, feel free to ask! 😊






*/