#include<bits/stdc++.h>
using namespace std;

pair<int, int> numofPosneg(vector<int>& array1) {
    int n = array1.size();
    
    int low = 0, high = n - 1;
    int first_non_negative_index = n; // Assume all elements are negative if no non-negative found
    
    // Binary search to find the first non-negative number
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (array1[mid] < 0) {
            low = mid + 1; // The first non-negative number must be in the right half
        } else {
            first_non_negative_index = mid; // This could be the first non-negative number
            high = mid - 1; // The first non-negative number could be earlier, so look left
        }
    }
    
    // The count of negative numbers is equal to the index of the first non-negative number
    int neg = first_non_negative_index;
    // The count of positive numbers is the remaining elements after the first non-negative number
    int pos = n - neg;

    return {neg, pos};
}

int main() {
    vector<int> array1 = {-3, -2, -1, 0, 1, 2, 3, 4};
    
    cout << "The array elements are: ";
    for (int c : array1) {
        cout << c << " ";
    }
    cout << endl;
    
    pair<int, int> result = numofPosneg(array1);
    cout << "Negative count: " << result.first << "  Positive count: " << result.second << endl;

    return 0;
}
