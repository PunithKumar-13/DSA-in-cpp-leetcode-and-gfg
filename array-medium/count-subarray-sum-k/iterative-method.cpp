// problem--Given an unsorted array of integers, the task is to find the number of 
// subarrays having a sum exactly equal to a given number k.

//procedure->>

/* 1.declare a result variable and set it to 0;
2.use a for loop for the starting point of the element;
3. initliase the sum var to 0;
4. use another for loop for ending point 
5. add each arra[j] element to sum until j reaches last element;
6.if the sum = k value , increment result so that we can keep track of the number of sums
7. return the rsult val
8. print the result value
9. done

Time complexity: O(n^2) where n is the number of elements in the array
Space complexity: O(1) as we are not using any extra space except for a few variables
*/

#include<bits/stdc++.h>
using namespace std;

int countSubarraysum(vector<int> &array1, int k ){
    int n = array1.size();
    int result=0;

    for(int i=0;i<n;i++){
        int sum =0;
        for(int j=i;j<n;j++){
            sum += array1[j];
            if(sum == k){
                result++;
            }
        }
    }
    return result;
}

int main(){ 
    vector<int> array1 = {10, 2, -2, -20, 10};
    int k = -10;

    cout<<"the array elements are"<<endl;
    for(int c: array1){
        cout<<c<< " ";
    }
    cout<<endl;
    cout<<"the number of subarray that would give us "<< k << " in the given array is :"<<countSubarraysum(array1, k)<<endl;

    return 0;
}

/*
iteration---:
iteration Breakdown:
Outer loop: This iterates over all possible starting points (i) for subarrays.
Inner loop: For each starting point (i), it checks the sum of subarrays ending at j (where j ranges from i to n-1).
The sum of each subarray is computed by adding array1[j] and checked if it equals k.

Iteration 1: i = 0
Starting from the first element (10):

Subarray [0:0]: sum = 10. This does not equal -10, so no increment in result.
Subarray [0:1]: sum = 10 + 2 = 12. This does not equal -10, so no increment in result.
Subarray [0:2]: sum = 10 + 2 + (-2) = 10. This does not equal -10, so no increment in result.
Subarray [0:3]: sum = 10 + 2 + (-2) + (-20) = -10. This equals -10, so we increment result to 1.
Subarray [0:4]: sum = 10 + 2 + (-2) + (-20) + 10 = 0. This does not equal -10, so no increment in result.
Result after i = 0: result = 1

Iteration 2: i = 1
Starting from the second element (2):
Subarray [1:1]: sum = 2. This does not equal -10, so no increment in result.
Subarray [1:2]: sum = 2 + (-2) = 0. This does not equal -10, so no increment in result.
Subarray [1:3]: sum = 2 + (-2) + (-20) = -20. This does not equal -10, so no increment in result.
Subarray [1:4]: sum = 2 + (-2) + (-20) + 10 = -10. This equals -10, so we increment result to 2.
Result after i = 1: result = 2

Iteration 3: i = 2
Starting from the third element (-2):
Subarray [2:2]: sum = -2. This does not equal -10, so no increment in result.
Subarray [2:3]: sum = -2 + (-20) = -22. This does not equal -10, so no increment in result.
Subarray [2:4]: sum = -2 + (-20) + 10 = -12. This does not equal -10, so no increment in result.
Result after i = 2: result = 2

Iteration 4: i = 3
Starting from the fourth element (-20):
Subarray [3:3]: sum = -20. This does not equal -10, so no increment in result.
Subarray [3:4]: sum = -20 + 10 = -10. This equals -10, so we increment result to 3.
Result after i = 3: result = 3

Iteration 5: i = 4
Starting from the fifth element (10):
Subarray [4:4]: sum = 10. This does not equal -10, so no increment in result.
Result after i = 4: result = 3
*/