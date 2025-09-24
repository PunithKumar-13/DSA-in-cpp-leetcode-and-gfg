/* procedure-->

1.Initialize a Hash Map
Create an unordered_map<int, int> prefixXOR_count to store the count of each prefix XOR value encountered. 
Initialize it with prefixXOR_count[0] = 1, because the XOR of an empty subarray is 0 
(this helps handle cases where a subarray starting from index 0 has XOR equal to k).

2.Initialize Variables:
Initialize prefixXOR = 0 to store the cumulative XOR as we iterate through the array.
Initialize result = 0 to store the number of subarrays whose XOR equals k.

3.Iterate Over the Array:
Use a for loop to iterate through the array.
For each element at index i, do the following:

4.Update the Prefix XOR:
->>Update prefixXOR by performing the XOR operation with the current element:
-->prefixXOR ^= array[i].

-->>Check for Subarray with XOR Equal to k:
Check if prefixXOR ^ k exists in the prefixXOR_count map:
This checks whether there has been any prefix XOR that,
 when XORed with k, gives the current prefixXOR. If yes, it means there exists a subarray whose XOR is k.

-->If it exists, increase the result by the count of prefixXOR ^ k in the map 
(because it means there are multiple subarrays that can end at the current index and have XOR equal to k).

5.Update the Hash Map:
Update prefixXOR_count[prefixXOR] by incrementing its value (this tracks the frequency of prefixXOR for future comparisons).

6.Return the Result: */


#include<bits/stdc++.h>
using namespace std;

int countXORsum(vector<int>& array1, int k) {
    int n = array1.size();

    int result = 0;

    unordered_map<int, int> prefixCount;

    int prefixXOR = 0;

    prefixCount[0] = 1;  // This is important to handle cases where the XOR itself is equal to k.

    for (int i = 0; i < n; i++) {
        prefixXOR ^= array1[i];

        // Check if the XOR from prefixXOR to k exists
        if (prefixCount.find(prefixXOR ^ k) != prefixCount.end()) {
            result += prefixCount[prefixXOR ^ k];
        }

        // Update the prefix count map
        prefixCount[prefixXOR]++;
    }

    return result;
}

int main() {
    vector<int> array1 = {4, 2, 2, 6, 4};
    int k = 6;
    cout << "The number of subarrays with XOR " << k << " is " << (countXORsum(array1, k)) << endl;
    return 0;
}

/* //iteration-->


prefixXOR = 0 (starts with 0)
result = 0 (no subarrays found yet)
prefixCount = {0: 1} (this is important to handle cases where the XOR from the start is k)



Iteration 1 (i = 0):
Current element: array1[0] = 4

Update prefixXOR:
prefixXOR ^= 4 → prefixXOR = 0 ^ 4 = 4

Check for subarrays with XOR equal to k:
We check if prefixXOR ^ k = 4 ^ 6 = 2 exists in prefixCount.
prefixCount.find(2) is not found in the map, so no subarray is counted here.

Update the prefixCount map:
Now, we increment the count for prefixXOR = 4:
prefixCount[4]++ → prefixCount = {0: 1, 4: 1}

State after iteration 1:

prefixXOR = 4
prefixCount = {0: 1, 4: 1}


----------------------------------------------
Iteration 2 (i = 1):
Current element: array1[1] = 2

Update prefixXOR:
prefixXOR ^= 2 → prefixXOR = 4 ^ 2 = 6

Check for subarrays with XOR equal to k:
We check if prefixXOR ^ k = 6 ^ 6 = 0 exists in prefixCount.
prefixCount.find(0) is found, and its count is 1.
So, we add prefixCount[0] to result:
result += 1 → result = 1

Subarrays with XOR = 6 at this point:
Subarray [4, 2] (from index 0 to 1).

Update the prefixCount map:
Now, we increment the count for prefixXOR = 6:
prefixCount[6]++ → prefixCount = {0: 1, 4: 1, 6: 1}

State after iteration 2:
prefixXOR = 6
prefixCount = {0: 1, 4: 1, 6: 1}

----------------------------------------------

Iteration 3 (i = 2):
Current element: array1[2] = 2

Update prefixXOR:
prefixXOR ^= 2 → prefixXOR = 6 ^ 2 = 4

Check for subarrays with XOR equal to k:
We check if prefixXOR ^ k = 4 ^ 6 = 2 exists in prefixCount.
prefixCount.find(2) is not found in the map, so no subarray is counted here.

Subarrays with XOR = 6 at this point:
Subarray [4, 2] (from index 0 to 1).

Update the prefixCount map:
prefixCount[4]++ → prefixCount = {0: 1, 4: 2, 6: 1}

State after iteration 3:

prefixXOR = 4

prefixCount = {0: 1, 4: 2, 6: 1}

----------------------------------------------

Iteration 4 (i = 3):
Current element: array1[3] = 6

Update prefixXOR:
prefixXOR ^= 6 → prefixXOR = 4 ^ 6 = 2

Check for subarrays with XOR equal to k:
We check if prefixXOR ^ k = 2 ^ 6 = 4 exists in prefixCount.
prefixCount.find(4) is found, and its count is 2.
So, we add prefixCount[4] to result:
result += 2 → result = 3

Subarrays with XOR = 6 at this point:
Subarray [6] (from index 3 to 3),
Subarray [2, 2, 6] (from index 1 to 3).

Update the prefixCount map:
prefixCount[2]++ → prefixCount = {0: 1, 4: 2, 6: 1, 2: 1}

State after iteration 4:

prefixXOR = 2

prefixCount = {0: 1, 4: 2, 6: 1, 2: 1}

----------------------------------------------

Iteration 5 (i = 4):
Current element: array1[4] = 4

Update prefixXOR:
prefixXOR ^= 4 → prefixXOR = 2 ^ 4 = 6

Check for subarrays with XOR equal to k:
We check if prefixXOR ^ k = 6 ^ 6 = 0 exists in prefixCount.
prefixCount.find(0) is found, and its count is 1.
So, we add prefixCount[0] to result:
result += 1 → result = 4

Subarrays with XOR = 6 at this point:
Subarray [4, 2] (from index 0 to 1),
Subarray [6] (from index 3 to 3),
Subarray [2, 2, 6] (from index 1 to 3),
Subarray [4, 2] (from index 0 to 1).

Update the prefixCount map:
prefixCount[6]++ → prefixCount = {0: 1, 4: 2, 6: 2, 2: 1}

State after iteration 5:

prefixXOR = 6

prefixCount = {0: 1, 4: 2, 6: 2, 2: 1}

----------------------------------------------


Final result: 4 subarrays with XOR = 6. */
