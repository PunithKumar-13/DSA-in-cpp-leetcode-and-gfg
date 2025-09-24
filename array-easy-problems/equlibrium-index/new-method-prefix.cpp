/* //procedure--::

Procedure to Find Equilibrium Index (using prefix and suffix sums)
Initialize Variables:

Set prefSum = 0 (for the sum of elements to the left of the current pivot).
Set total = 0 (for the sum of all elements in the array).

Calculate Total Sum of Array:
Loop through the array and add each element to total.

Iterate Over Each Element (Pivot Point):
For each element arr[pivot], calculate the suffix sum as suffSum = total - prefSum - arr[pivot].

Check if Prefix Equals Suffix:
If prefSum == suffSum, then pivot is the equilibrium index. Return the index.

Update Prefix Sum:
After checking the current pivot, update prefSum by adding the current element: prefSum += arr[pivot].

Repeat for All Elements:
If no equilibrium is found, return -1 indicating there is no equilibrium index. */

#include <bits/stdc++.h>
using namespace std;

int findEquilibriumIndex(vector<int>& arr) {
    //int totalSum = accumulate(arr.begin(), arr.end(), 0);
    
    int totalSum = 0;
    for(int ele :arr){
        totalSum += ele;
    }

    int leftSum = 0;

    for (int i = 0; i < arr.size(); i++) {
        int rightSum = totalSum - leftSum - arr[i];
        if (leftSum == rightSum)
            return i;
        leftSum += arr[i];
    }
    return -1;
}

int main() {
    vector<int> arr = {-7, 1, 5, 2, -4, 3, 0};

    cout << "Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;

    int idx = findEquilibriumIndex(arr);
    if (idx == -1)
        cout << "No equilibrium index found.\n";
    else
        cout << "Equilibrium index found at: " << idx << endl;

    return 0;
}


/*

Input Array: arr = {-7, 1, 5, 2, -4, 3, 0}

Step-by-step Procedure

1. Initialize Variables:
prefSum = 0 (prefix sum, sum of elements to the left of the pivot).
total = 0 (total sum of all elements in the array).

2. Calculate Total Sum of Array:
We sum all elements of the array:

total=−7+1+5+2+(−4)+3+0=0
total = 0.

3. Iterate Over Each Element (Pivot Point):

Now, we will iterate through each element and calculate the suffix sum for each pivot.

Iteration 1: pivot = 0 (considering the first element -7):
Prefix Sum: prefSum = 0 (no elements to the left).
Suffix Sum: suffSum = total - prefSum - arr[0] = 0 - 0 - (-7) = 7.
prefSum (0) is not equal to suffSum (7), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[0] = 0 + (-7) = -7.


Iteration 2: pivot = 1 (considering the second element 1):
Prefix Sum: prefSum = -7.
Suffix Sum: suffSum = total - prefSum - arr[1] = 0 - (-7) - 1 = 6.
prefSum (-7) is not equal to suffSum (6), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[1] = -7 + 1 = -6.


Iteration 3: pivot = 2 (considering the third element 5):
Prefix Sum: prefSum = -6.
Suffix Sum: suffSum = total - prefSum - arr[2] = 0 - (-6) - 5 = 1.
prefSum (-6) is not equal to suffSum (1), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[2] = -6 + 5 = -1.


Iteration 4: pivot = 3 (considering the fourth element 2):
Prefix Sum: prefSum = -1.
Suffix Sum: suffSum = total - prefSum - arr[3] = 0 - (-1) - 2 = 3.
prefSum (-1) is not equal to suffSum (3), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[3] = -1 + 2 = 1.

Iteration 5: pivot = 4 (considering the fifth element -4):
Prefix Sum: prefSum = 1.
Suffix Sum: suffSum = total - prefSum - arr[4] = 0 - 1 - (-4) = 3.
prefSum (1) is not equal to suffSum (3), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[4] = 1 + (-4) = -3.

Iteration 6: pivot = 5 (considering the sixth element 3):
Prefix Sum: prefSum = -3.
Suffix Sum: suffSum = total - prefSum - arr[5] = 0 - (-3) - 3 = 0.
prefSum (-3) is not equal to suffSum (0), so we move to the next pivot.
Update Prefix Sum: prefSum += arr[5] = -3 + 3 = 0.

Iteration 7: pivot = 6 (considering the seventh element 0):
Prefix Sum: prefSum = 0.
Suffix Sum: suffSum = total - prefSum - arr[6] = 0 - 0 - 0 = 0.
prefSum (0) is equal to suffSum (0). Equilibrium found at pivot = 6.
Thus, the equilibrium index is 6.

Final Output:
The program will output:

6


--------------------------------------ANOTHER EXAMPLE TRACING-----------------------------------


Let's trace the program with the array arr = {1, 7, 3, 6, 5, 6}:

Initial Setup:

arr = {1, 7, 3, 6, 5, 6}
prefSum = 0, total = 0

Step 1: Calculate Total Sum:

We sum all elements of the array:
total = 1 + 7 + 3 + 6 + 5 + 6 = 28


Step 2: Iterate Over Array to Find Equilibrium:
Now, we will iterate through each element of the array and check if the prefix sum equals the suffix sum.

Iteration 1: pivot = 0 (considering the first element 1):
Prefix Sum: prefSum = 0 (no elements to the left).
Suffix Sum: suffSum = total - prefSum - arr[0] = 28 - 0 - 1 = 27.
Since prefSum (0) is not equal to suffSum (27), we move to the next pivot.
Update Prefix Sum: prefSum += arr[0] = 0 + 1 = 1.


Iteration 2: pivot = 1 (considering the second element 7):
Prefix Sum: prefSum = 1.
Suffix Sum: suffSum = total - prefSum - arr[1] = 28 - 1 - 7 = 20.
Since prefSum (1) is not equal to suffSum (20), we move to the next pivot.
Update Prefix Sum: prefSum += arr[1] = 1 + 7 = 8.

Iteration 3: pivot = 2 (considering the third element 3):
Prefix Sum: prefSum = 8.
Suffix Sum: suffSum = total - prefSum - arr[2] = 28 - 8 - 3 = 17.
Since prefSum (8) is not equal to suffSum (17), we move to the next pivot.
Update Prefix Sum: prefSum += arr[2] = 8 + 3 = 11.

Iteration 4: pivot = 3 (considering the fourth element 6):
Prefix Sum: prefSum = 11.
Suffix Sum: suffSum = total - prefSum - arr[3] = 28 - 11 - 6 = 11.
Now, prefSum (11) is equal to suffSum (11), which means we have found the equilibrium index at pivot = 3.

Thus, the program returns 3 as the equilibrium point.

Final Output
The program will output:

Copy
3
*/