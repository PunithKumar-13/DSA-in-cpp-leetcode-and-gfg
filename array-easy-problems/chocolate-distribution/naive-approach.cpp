#include <bits/stdc++.h>
using namespace std;

// Helper to generate all combinations of size m
void generateCombinations(vector<int>& arr, vector<int>& current, int start, int m, int& minDiff) {
    if (current.size() == m) {
        int maxVal = *max_element(current.begin(), current.end());
        int minVal = *min_element(current.begin(), current.end());
        minDiff = min(minDiff, maxVal - minVal);
        return;
    }

    for (int i = start; i < arr.size(); ++i) {
        current.push_back(arr[i]);
        generateCombinations(arr, current, i + 1, m, minDiff);
        current.pop_back(); // backtrack
    }
}

int chocolateDistNaive(vector<int>& arr, int m) {
    int n = arr.size();
    if (m > n) return -1;

    int minDiff = INT_MAX;
    vector<int> current;

    generateCombinations(arr, current, 0, m, minDiff);

    return minDiff;
}

int main() {
    vector<int> arr = {7, 3, 2, 4, 9, 12, 56};
    int m = 3;

    cout << "Minimum difference (naive): " << chocolateDistNaive(arr, m) << endl;

    return 0;
}


/* //steps
Sort not needed in brute force.

Generate all combinations of size m from the array (using backtracking).

For each combination:

Find max and min elements.

Calculate difference = max - min.

Update minDiff if difference is smaller.

After checking all combinations, return minDiff.


trace 

| Combination  | Max | Min | Difference |
| ------------ | --- | --- | ---------- |
| \[1, 80, 9]  | 80  | 1   | 79         |
| \[1, 80, 82] | 82  | 1   | 81         |
| \[1, 80, 90] | 90  | 1   | 89         |
| \[1, 80, 3]  | 80  | 1   | 79         |
| \[1, 9, 82]  | 82  | 1   | 81         |
| \[1, 9, 90]  | 90  | 1   | 89         |
| \[1, 9, 3]   | 9   | 1   | 8 ✅        |
| ...          | ... | ... | ...        |
// Final result: minDiff = 8 (from combination \[1, 9, 3\])
// This is the minimum difference found among all combinations of size m.   */