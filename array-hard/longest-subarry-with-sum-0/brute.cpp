/* problem->

Given an array arr[] of size n, the task is to find the length of the longest subarray with sum equal to 0. */

/* procedure-->

1.initilase the maxlength to 0
2.iterate over the array using for taking the starting element;
3.initalise the current sum to 0
4.take another for loop for the end of the subarray
5.add the current elemnt to current sum until the end of the array;
6.if the current sum is zero update the mexlength
i.e by maxlength = max(maxlentgh , j-i+1);

we need to add j-i+1 becoz to include ith element if we use j-i it would exclude the element at i;

7.return max length
*/
#include<bits/stdc++.h>
using namespace std;
 
int maxSubarraylen(vector<int> &array1){
    int n = array1.size();
 
    int maxLen = 0;
 
    for(int i=0;i<n;i++){
        int currentSum=0;
        for(int j=i;j<n;j++){
            currentSum += array1[j];
 
            if(currentSum == 0){
                maxLen = max(maxLen, j-i+1);
            }
        }
    }
    return maxLen;
}
int main(){
    vector<int> array1={ 12,4,-9,-8,0,6,7};
    cout<<"the given array elements are:"<<endl;
    for(int c: array1){
         cout<<c<<" ";
    }
 
    cout<<endl;
    cout<<"the maximum subarray length that would give us zero is : "<<(maxSubarraylen(array1))<<endl;
    return 0; 
}
 /* 
 iteration-->
 
 First Iteration (i = 0):
 curr_sum = 0
 j = 0: curr_sum = 0 + arr[0] = 0 + 12 = 12 → Not zero.
 j = 1: curr_sum = 12 + arr[1] = 12 + 4 = 16 → Not zero.
 j = 2: curr_sum = 16 + arr[2] = 16 + (-9) = 7 → Not zero.
 j = 3: curr_sum = 7 + arr[3] = 7 + (-8) = -1 → Not zero.
 j = 4: curr_sum = -1 + arr[4] = -1 + 0 = -1 → Not zero.
 j = 5: curr_sum = -1 + arr[5] = -1 + 6 = 5 → Not zero.
 j = 6: curr_sum = 5 + arr[6] = 5 + 7 = 12 → Not zero.
 
 Second Iteration (i = 1):
 curr_sum = 0
 j = 1: curr_sum = 0 + arr[1] = 0 + 4 = 4 → Not zero.
 j = 2: curr_sum = 4 + arr[2] = 4 + (-9) = -5 → Not zero.
 j = 3: curr_sum = -5 + arr[3] = -5 + (-8) = -13 → Not zero.
 j = 4: curr_sum = -13 + arr[4] = -13 + 0 = -13 → Not zero.
 j = 5: curr_sum = -13 + arr[5] = -13 + 6 = -7 → Not zero.
 j = 6: curr_sum = -7 + arr[6] = -7 + 7 = 0 → Sum is zero!
 
 Subarray is {4, -9, -8, 0, 6, 7} from index 1 to index 6.
 Subarray length = 6 - 1 + 1 = 6.
 Update max_len = max(0, 6) = 6.
 
 Third Iteration (i = 2):
 curr_sum = 0
 j = 2: curr_sum = 0 + arr[2] = 0 + (-9) = -9 → Not zero.
 j = 3: curr_sum = -9 + arr[3] = -9 + (-8) = -17 → Not zero.
 j = 4: curr_sum = -17 + arr[4] = -17 + 0 = -17 → Not zero.
 j = 5: curr_sum = -17 + arr[5] = -17 + 6 = -11 → Not zero.
 j = 6: curr_sum = -11 + arr[6] = -11 + 7 = -4 → Not zero.
 
 Fourth Iteration (i = 3):
 curr_sum = 0
 
 j = 3: curr_sum = 0 + arr[3] = 0 + (-8) = -8 → Not zero.
 j = 4: curr_sum = -8 + arr[4] = -8 + 0 = -8 → Not zero.
 j = 5: curr_sum = -8 + arr[5] = -8 + 6 = -2 → Not zero.
 j = 6: curr_sum = -2 + arr[6] = -2 + 7 = 5 → Not zero.
 
 Fifth Iteration (i = 4):
 curr_sum = 0
 
 j = 4: curr_sum = 0 + arr[4] = 0 + 0 = 0 → Sum is zero!
 Subarray is {0} from index 4 to index 4.
 Subarray length = 4 - 4 + 1 = 1.
 
 Update max_len = max(6, 1) = 6 (no change, since 6 is greater than 1).
 
 Sixth Iteration (i = 5):
 curr_sum = 0
 j = 5: curr_sum = 0 + arr[5] = 0 + 6 = 6 → Not zero.
 j = 6: curr_sum = 6 + arr[6] = 6 + 7 = 13 → Not zero.
 Seventh Iteration (i = 6):
 
 
 curr_sum = 0
 j = 6: curr_sum = 0 + arr[6] = 0 + 7 = 7 → Not zero.
 
 Final Result:
 After completing all iterations, the largest subarray with a sum of 0 is {4, -9, -8, 0, 6, 7}, with a length of 6. */