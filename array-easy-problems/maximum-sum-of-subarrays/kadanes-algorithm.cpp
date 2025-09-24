 //Kadane's Algorithm is an efficient way to solve the "Maximum Subarray Sum" problem.
//  The idea behind the algorithm is to look for the largest sum of a contiguous subarray
//   (a subarray that comes from consecutive elements in the array).


/* Key Idea:

1. Start with the first element of the array.
2. Move through the array, deciding at each step whether to extend the current subarray or start a new subarray.
3. If adding the current element results in a larger sum, keep adding it; otherwise, start fresh from the current element.
4. Keep track of the maximum sum found so far.


 The Procedure:
Initialize:
1. res: Stores the maximum subarray sum found so far. Initially, set it to the first element of the array.
2. maxEnding: Tracks the maximum sum of the subarray that ends at the current element. Initially, set it to the first element as well.

Iterate through the array (starting from the second element):

1. For each element at index i, decide whether:
2. Adding this element to the current subarray (maxEnding + arr[i]) is better than starting a new subarray from this element (arr[i]).
3. Update maxEnding to be the best choice from the two options.
4. Update res to store the maximum subarray sum found so far.
5.Return res: This will be the maximum sum of any contiguous subarray. */

#include<bits/stdc++.h>
using namespace std;

int maxSubarray(vector<int> &array1){
    int n = array1.size();

    int maxSum = array1[0];
    int result = array1[0];

    for(int i =1 ;i<n;i++){

        maxSum = max(maxSum + array1[i] , array1[i]);

        result = max(result , maxSum);
    }
    return result;
}

int main(){
    vector<int> array1 = {2, 3, -8, 7, -1, 2, 3};

    cout<<"the current elements in the array:"<<endl;
    for(int c : array1 ){
        cout<< c<< " ";
    }

    cout<<endl;
    cout<<"the maximum sum of the subarray is  "<<(maxSubarray(array1))<<endl;
    
    return 0;
}

/*

itertaion steps 

Initial Setup:
We start by initializing:

res = arr[0] = 2 (maximum sum found so far)
maxEnding = arr[0] = 2 (maximum sum of subarray that ends at the current element)
Iteration through the array:

i = 1, arr[i] = 3:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(2 + 3, 3) = 5
Here, we added the current element (3) to the previous subarray (ending at index 0).
 The sum 2 + 3 = 5 is greater than starting a new subarray with just 3. So, we extend the current subarray.
Update res = max(res, maxEnding) = max(2, 5) = 5


Now:

maxEnding = 5 (subarray sum including element at index 1)
res = 5

i = 2, arr[i] = -8:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(5 + (-8), -8) = -3
Here, maxEnding + arr[i] = 5 - 8 = -3 is smaller than starting fresh with just -8 
(which would be -8). So, we start a new subarray from this element.
res = max(res, maxEnding) = max(5, -3) = 5
res remains 5 because -3 is less than the current res value.



Now:

maxEnding = -3 (new subarray sum starting from element at index 2)
res = 5
i = 3, arr[i] = 7:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(-3 + 7, 7) = 7
Here, maxEnding + arr[i] = -3 + 7 = 4 is smaller than starting fresh with 7 
(which would be 7). So, we start a new subarray from this element.
Update res = max(res, maxEnding) = max(5, 7) = 7


Now:

maxEnding = 7 (new subarray sum starting from element at index 3)
res = 7
i = 4, arr[i] = -1:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(7 + (-1), -1) = 6
Here, maxEnding + arr[i] = 7 - 1 = 6 is greater than starting 
a new subarray with -1. So, we extend the current subarray by adding -1 to the subarray that ends at index 3.
res = max(res, maxEnding) = max(7, 6) = 7
res remains 7 because 6 is smaller than 7.

Now:

maxEnding = 6 (extended subarray sum including element at index 4)
res = 7
i = 5, arr[i] = 2:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(6 + 2, 2) = 8
Here, maxEnding + arr[i] = 6 + 2 = 8 is greater than starting
 fresh with 2. So, we extend the current subarray by adding 2 to the subarray that ends at index 4.
Update res = max(res, maxEnding) = max(7, 8) = 8

Now:

maxEnding = 8 (extended subarray sum including element at index 5)
res = 8
i = 6, arr[i] = 3:

Calculate maxEnding = max(maxEnding + arr[i], arr[i]) = max(8 + 3, 3) = 11
Here, maxEnding + arr[i] = 8 + 3 = 11 is greater than starting fresh
 with 3. So, we extend the current subarray by adding 3 to the subarray that ends at index 5.
Update res = max(res, maxEnding) = max(8, 11) = 11


Now:

maxEnding = 11 (extended subarray sum including element at index 6)
res = 11
Final Result:
After going through all the elements, the maximum subarray sum found is 11

*/