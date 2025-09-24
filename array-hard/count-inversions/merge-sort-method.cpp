/* procedure-->

Concept of Inversions:
An inversion in an array is a pair of elements where:
arr[i] > arr[j] and i < j.

The goal is to count how many such pairs exist in the array.

2. Using Merge Sort to Count Inversions:
Merge Sort is a divide-and-conquer algorithm.
Divide the array into two halves recursively.
Conquer by sorting and counting inversions during the merge step.

3. Steps in the Algorithm:
a. Split the Array:
Recursively split the array into two halves until each subarray has only one element (base case of recursion).
b. Count Inversions While Merging:
During the merge step, count inversions. Specifically, an inversion
occurs if an element from the right half is smaller than an element from the left half while merging.
c. Combine Results:
Count inversions in the left half, the right half, and the inversions that occur during the merge of the two halves. */

#include <iostream>
#include <vector>
using namespace std;

// This function merges two sorted subarrays arr[l..m] and arr[m+1..r] 
// and also counts inversions in the whole subarray arr[l..r]
int countAndMerge(vector<int>& arr, int l, int m, int r) {
  
    int n1 = m - l + 1, n2 = r - m;
    vector<int> left(n1), right(n2);  //temp vector to store the left and right subarrays
    
    
    // Copy elements into left and right subarrays
    for (int i = 0; i < n1; i++)
        left[i] = arr[i + l];
    for (int j = 0; j < n2; j++)
        right[j] = arr[m + 1 + j];

    int res = 0; // This will hold the inversion count
    int i = 0, j = 0, k = l;

    while (i < n1 && j < n2) {
        // No increment in inversion count if left[i] <= right[j]
        if (left[i] <= right[j]) 
            arr[k++] = left[i++];
        else {
            arr[k++] = right[j++];
            res += (n1 - i); // Count inversions
        }
    }

    // Merge remaining elements
    while (i < n1)
        arr[k++] = left[i++];
    while (j < n2)
        arr[k++] = right[j++];

    return res; // Return the inversion count during this merge
}

// Function to count inversions in the array
int countInv(vector<int>& arr, int l, int r){
    int res = 0;
    if (l < r) {
        int m = (r + l) / 2;  // Midpoint for splitting

        // Recursively count inversions in the left and right halves
        res += countInv(arr, l, m);
        res += countInv(arr, m + 1, r);

        // Count inversions that occur while merging the two halves
        res += countAndMerge(arr, l, m, r);
    }
    return res;
}

int inversionCount(vector<int> &arr) {
      int n = arr.size();
      return countInv(arr, 0, n-1); // Count inversions in the full array
}

int main(){
    vector<int> arr = {4, 3, 2, 1};  // Example array
    cout <<"the number of count inversions : "<<  inversionCount(arr);      // Output result
    return 0;
}

//iterations -->
/* 
Initialize res, i, j, and k:
res = 0: Initializes the inversion counter.
i = 0: Index for the left subarray left[].
j = 0: Index for the right subarray right[].
k = l: Index for the original array arr[] where the merged result will be stored (starting from index l).

Comparison (left[i] <= right[j]):

When left[i] <= right[j]:
We copy left[i] into the original array arr[k].
Then increment both i (to move to the next element in the left subarray) and k (to move to the next position in arr[]).

When left[i] > right[j]:
We copy right[j] into the original array arr[k].
Then increment both j (to move to the next element in the right subarray) and k (to move to the next position in arr[]).

Inversion Count: Here's where we count inversions.
Every time an element from right[] is smaller than an element from left[] (right[j] < left[i]),
all the remaining elements in the left subarray (left[i], left[i+1], ..., left[n1-1]) are greater than right[j]. 
This is because both subarrays are sorted, so any element to the right of left[i] must also be greater than right[j].

The number of such inversions is (n1 - i) because there are n1 - i elements remaining in the left subarray that are greater than right[j].


example ------

left = [2, 4, 6]
right = [1, 3, 5]
arr = [2, 4, 6, 1, 3, 5]

Initial Variables:
n1 = 3 (left array size)
n2 = 3 (right array size)

i = 0, j = 0, k = 0, res = 0

Iteration 1:

Compare left[i] = 2 and right[j] = 1.
Since 2 > 1, the inversion happens, and right[j] = 1 is placed in arr[k].
Increment j and k: j = 1, k = 1.
Count inversions: res += (n1 - i) = (3 - 0) = 3. So, res = 3.

Iteration 2:
Compare left[i] = 2 and right[j] = 3.
Since 2 <= 3, no inversion happens.
Copy left[i] = 2 to arr[k].
Increment i and k: i = 1, k = 2.

Iteration 3:
Compare left[i] = 4 and right[j] = 3.
Since 4 > 3, the inversion happens, and right[j] = 3 is placed in arr[k].
Increment j and k: j = 2, k = 3.
Count inversions: res += (n1 - i) = (3 - 1) = 2. So, res = 5.

Iteration 4:
Compare left[i] = 4 and right[j] = 5.
Since 4 <= 5, no inversion happens.
Copy left[i] = 4 to arr[k].
Increment i and k: i = 2, k = 4.

Iteration 5:
Compare left[i] = 6 and right[j] = 5.
Since 6 > 5, the inversion happens, and right[j] = 5 is placed in arr[k].
Increment j and k: j = 3, k = 5.
Count inversions: res += (n1 - i) = (3 - 2) = 1. So, res = 6.

Merge Complete:
The merged array is now [1, 2, 3, 4, 5, 6].

Total inversions: res = 6.
 */
