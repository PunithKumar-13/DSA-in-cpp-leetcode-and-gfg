/* procdure-->

1.take a hash map to store the sum of every element with its correpsonding index;
2.initialsise the maxlenghth and cuurent sum to 0;
3.iterate over the array using for
4.add each element to current sum 
5.check if the current sum is equal to zero 
   if (sum == 0) is necessary because it helps handle the case 
   where the subarray from the start (index 0) to the current index has a sum of 0. 
   This can happen when the prefix sum up to that point is exactly zero.
6. if not then check if the sum is in the map if its in the map update the maxlength by;
    maxlen = max(maxlen , i - prefix[sum]);

7. if not add the current sum to prefix map with its index;

the main logic here is 
If sum has been encountered before, it means there is a subarray between the previous index where the same sum was seen 
and the current index. The sum of this subarray must be 0. 
for example

Consider the array arr = {5, 2, -1, 1, 4}. Calculate the prefix sums:


S0 = 5
S1 = 5 + 2 = 7
S2 = 5 + 2 – 1 = 6
S3 = 5 + 2 – 1 + 1 = 7
Here, S1 = S3 = 7. This equality tells us that the subarray from index 2 to 3 (subarray [-1, 1]) sums to zero. */


#include<bits/stdc++.h>
using namespace std;

int maxSubarraylen(vector<int> &array1){
    int n = array1.size();

    unordered_map<int , int> prefixSum;

    int currentSum=0;
    int maxLen = 0;

    for(int i =0;i<n;i++){
        currentSum += array1[i];

        if(currentSum ==0){
            maxLen = i+1;
        }

        if(prefixSum.find(currentSum) != prefixSum.end()){
            maxLen = max(maxLen , i - prefixSum[currentSum]);
        }
        else{
        prefixSum[currentSum] = i;
        }
    }

    return maxLen;
}

int main(){
    vector<int> array1={1,1,5,5,10,-20};
    cout<<"the given array elements are:"<<endl;
    for(int c: array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the maximum subarray length that would give us zero is : "<<(maxSubarraylen(array1))<<endl;
    return 0;
}

//iteration->
/* 
Iteration 1 (i = 0):
Element: arr[0] = 12
sum = sum + arr[0] = 0 + 12 = 12

Since sum == 0 is false, we continue.
sum = 12 is not in presum. Insert sum = 12 with index 0.
presum = {12: 0}

Iteration 2 (i = 1):
Element: arr[1] = 4

sum = sum + arr[1] = 12 + 4 = 16
Since sum == 0 is false, we continue.
sum = 16 is not in presum. Insert sum = 16 with index 1.

presum = {12: 0, 16: 1}

Iteration 3 (i = 2):
Element: arr[2] = -9
sum = sum + arr[2] = 16 + (-9) = 7
Since sum == 0 is false, we continue.
sum  7 is not in presum. Insert sum = 7 with index 2.

presum = {12: 0, 16: 1, 7: 2}

Iteration 4 (i = 3):
Element: arr[3] = -8
sum = sum + arr[3] = 7 + (-8) = -1
Since sum == 0 is false, we continue.

sum = -1 is not in presum. Insert sum = -1 with index 3.
presum = {12: 0, 16: 1, 7: 2, -1: 3}

Iteration 5 (i = 4):
Element: arr[4] = 0
sum = sum + arr[4] = -1 + 0 = -1
Since sum == 0 is false, we continue.

sum = -1 is found in presum at index 3.
This means the subarray from index 4 to index 3 has a sum of 0 (because the prefix sum at index 3 and index 4 is the same).
The length of this subarray is 4 - 3 = 1.
We update max_len = max(0, 1) = 1.

presum = {12: 0, 16: 1, 7: 2, -1: 3} (no change to the map).

Iteration 6 (i = 5):
Element: arr[5] = 6
sum = sum + arr[5] = -1 + 6 = 5
Since sum == 0 is false, we continue.
sum = 5 is not in presum. Insert sum = 5 with index 5.

presum = {12: 0, 16: 1, 7: 2, -1: 3, 5: 5}

Iteration 7 (i = 6):
Element: arr[6] = 7
sum = sum + arr[6] = 5 + 7 = 12
Since sum == 0 is false, we continue.

sum = 12 is found in presum at index 0.
This means the subarray from index 1 to index 6 has a sum of 0 (because the prefix sum at index 0 and index 6 is the same).
The length of this subarray is 6 - 0 = 6.
We update max_len = max(1, 6) = 6.

presum = {12: 0, 16: 1, 7: 2, -1: 3, 5: 5} (no change to the map).

Final Result:
After processing all elements, the longest subarray with sum 0 is 6 */