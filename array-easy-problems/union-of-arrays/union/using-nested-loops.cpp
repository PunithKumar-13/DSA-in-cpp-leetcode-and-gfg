#include<iostream>
#include<vector>

using namespace std;

// Function to find the union of two arrays
vector<int> unionArray(vector<int>& array1, vector<int>& array2) {
    int n = array1.size();  // Size of the first array
    int m = array2.size();  // Size of the second array

    vector<int> res;  // Result vector to store the union of arrays

    // Process the first array
    for (int i = 0; i < n; i++) {
        int j;
        // Check if the current element in array1 is already in the result array
        for (j = 0; j < res.size(); j++) {
            if (res[j] == array1[i]) {  // If found, no need to add it
                break;
            }
        }

        // If element was not found (i.e., j == res.size()), add it to the result
        if (j == res.size()) {
            res.push_back(array1[i]);  // Add element to the result vector
        }
    }

    // Process the second array
    for (int i = 0; i < m; i++) {
        int j;
        // Check if the current element in array2 is already in the result array
        for (j = 0; j < res.size(); j++) {
            if (res[j] == array2[i]) {  // If found, no need to add it
                break;
            }
        }

        // If element was not found (i.e., j == res.size()), add it to the result
        if (j == res.size()) {
            res.push_back(array2[i]);  // Add element to the result vector
        }
    }

    return res;  // Return the union of the two arrays
}

int main() {
    // Sample arrays for demonstration
    vector<int> array1 = {1, 2, 3, 4, 5};
    vector<int> array2 = {6, 7, 8};

    // Display the input arrays
    cout << "The 2 array elements are:" << endl;
    cout << "Array 1: ";
    for (int c : array1) {
        cout << c << " ";  // Print elements of array1
    }
    cout << endl;

    cout << "Array 2: ";
    for (int f : array2) {
        cout << f << " ";  // Print elements of array2
    }
    cout << endl;

    // Get the union of the two arrays
    vector<int> result = unionArray(array1, array2);

    // Display the union result
    cout << "The union of these two arrays is:" << endl;
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";  // Print each element of the result
    }
    cout << endl;

    return 0;
}

/*

itially, res is empty, and as elements are checked and added, its size increases.
The res.size() is used in the inner for loop to determine if an element already exists in res. 
The loop continues until the element is found or until all elements in res have been checked.

Effect on Loop Conditions:

When you check whether an element is already in res,
you use the current size of res to avoid adding duplicates.
For example, when checking for array1[i] or array2[i], 
if the element is not found in res, the size of res will increase and new elements are added.

iteration exmaple-->

Initial state:

res = [] (empty).
First Loop (Processing array1):--------------------------------------

Iteration 1: i = 0, array1[0] = 1

res = [], so 1 is not found. Add 1 to res.
res = [1] (size 1).

Iteration 2: i = 1, array1[1] = 2

res = [1], so 2 is not found. Add 2 to res.
res = [1, 2] (size 2).
Iteration 3: i = 2, array1[2] = 3

res = [1, 2], so 3 is not found. Add 3 to res.
res = [1, 2, 3] (size 3).
Iteration 4: i = 3, array1[3] = 4

res = [1, 2, 3], so 4 is not found. Add 4 to res.
res = [1, 2, 3, 4] (size 4).
Iteration 5: i = 4, array1[4] = 5

res = [1, 2, 3, 4], so 5 is not found. Add 5 to res.
res = [1, 2, 3, 4, 5] (size 5).
After processing array1, res is:

res = [1, 2, 3, 4, 5];

Second Loop (Processing array2):  ------------------------------

Iteration 1: i = 0, array2[0] = 6

res = [1, 2, 3, 4, 5], so 6 is not found. Add 6 to res.
res = [1, 2, 3, 4, 5, 6] (size 6).
Iteration 2: i = 1, array2[1] = 7

res = [1, 2, 3, 4, 5, 6], so 7 is not found. Add 7 to res.
res = [1, 2, 3, 4, 5, 6, 7] (size 7).
Iteration 3: i = 2, array2[2] = 8

res = [1, 2, 3, 4, 5, 6, 7], so 8 is not found. Add 8 to res.
res = [1, 2, 3, 4, 5, 6, 7, 8] (size 8).
After processing array2, res is:

res = [1, 2, 3, 4, 5, 6, 7, 8]

which is the required array



Time Complexity: O((n + m)^2), where n is size of a[] and m is size of b[]

Inserting all elements from first array will take O(n^2) time.

In the worst case, there will be no common elements in a[] and b[].

 So, while inserting elements from second array, the first element needs n comparisons, 
 the second element needs (n + 1) comparisons and so on. 
 So total comparisons will be n + (n + 1) + (n + 2) ... (n + m) = O(n*m + m^2) time.
 

So, total time complexity = O((n + m)^2)
*/