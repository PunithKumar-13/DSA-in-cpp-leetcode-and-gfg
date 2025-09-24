//procedure
/* 
1. declare a var result and initilaise the value of arr[0]  to it 
2. use frst for loop fo the current element and iterate throught the array 
3. intialize current variable = 0 that stores the sum of the elemen till now 
4. take another for loop that starts from i itself and iterate through the array 
5. now for the current sum var add both i and j element
6. find the maximum sum using max function by comparing result and current variable;
return the sum; 
*/


#include<bits/stdc++.h>
using namespace std;

int maxSubarray(vector<int> &array1){
    int n = array1.size();

    int result = array1[0];
    for(int i =0;i<n;i++){
        int currentSum=0;
        for(int j =i;j<n;j++){
            currentSum  +=  array1[j];
        }

       result = max(result, currentSum);
    }
    return result;
}
int main(){
    vector<int> array1 = {1,56,4,3,23,67,8,9,90};

    cout<<"the current elements in the array:"<<endl;
    for(int c : array1 ){
        cout<< c<< " ";
    }

    cout<<endl;
    cout<<"the maximum sum of the subarray is  "<<(maxSubarray(array1))<<endl;
    
    return 0;
}


/*
iteration --->>


Let's trace how maxSubarray() works for array1 = {1, 2, 3, 4, 5, 6, 7}.

Initialization:

n = 7 (size of the array).
result = array1[0] = 1.
Outer Loop Iterations (i from 0 to 6):

For i = 0 (subarray starting at index 0):

Inner loop runs from j = 0 to j = 6.
Sum subarrays:
For j = 0: currentSum = array1[0] = 1, so result = max(1, 1) = 1.
For j = 1: currentSum = 1 + array1[1] = 3, so result = max(1, 3) = 3.
For j = 2: currentSum = 3 + array1[2] = 6, so result = max(3, 6) = 6.
For j = 3: currentSum = 6 + array1[3] = 10, so result = max(6, 10) = 10.
For j = 4: currentSum = 10 + array1[4] = 15, so result = max(10, 15) = 15.
For j = 5: currentSum = 15 + array1[5] = 21, so result = max(15, 21) = 21.
For j = 6: currentSum = 21 + array1[6] = 28, so result = max(21, 28) = 28.
After completing inner loop for i = 0, the maximum sum is 28.
For i = 1 (subarray starting at index 1):

Inner loop runs from j = 1 to j = 6.
Sum subarrays:
For j = 1: currentSum = array1[1] = 2, so result = max(28, 2) = 28.
For j = 2: currentSum = 2 + array1[2] = 5, so result = max(28, 5) = 28.
For j = 3: currentSum = 5 + array1[3] = 9, so result = max(28, 9) = 28.
For j = 4: currentSum = 9 + array1[4] = 14, so result = max(28, 14) = 28.
For j = 5: currentSum = 14 + array1[5] = 20, so result = max(28, 20) = 28.
For j = 6: currentSum = 20 + array1[6] = 27, so result = max(28, 27) = 28.
After completing inner loop for i = 1, the maximum sum is 28.
For i = 2 (subarray starting at index 2):

Inner loop runs from j = 2 to j = 6.
Sum subarrays:
For j = 2: currentSum = array1[2] = 3, so result = max(28, 3) = 28.
For j = 3: currentSum = 3 + array1[3] = 7, so result = max(28, 7) = 28.
For j = 4: currentSum = 7 + array1[4] = 12, so result = max(28, 12) = 28.
For j = 5: currentSum = 12 + array1[5] = 18, so result = max(28, 18) = 28.
For j = 6: currentSum = 18 + array1[6] = 25, so result = max(28, 25) = 28.
After completing inner loop for i = 2, the maximum sum is 28.
For i = 3 to i = 6: Similar steps happen where the sums for subarrays starting at index i are computed, but no subarray sum exceeds 28.

Final Result:
After completing all the iterations, the maximum sum found is 28.

*/