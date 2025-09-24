/* //procedure--;

//this is similar to kadnes but slightly in a different way .

1.we need two variable;
intialise currentSum -- to track the max sum of the iterated array i.e currrent subarray sum
          intialise this for 0 
          finalmaxSum - to track the maxsum found so for
          intiaise this for minimum value INT_MIN
2. iterate through the array n *k times which is behaves as concated array 
3.add element to currentSUm by itertaing 
  i.e currentsum = cuu + array[i % n ]  this ensures the array is accessed repeatidly in a cyclic manner
4.update finalmaxsum by using maxfuntion 
  -->comapre curr sum  and fianlmaxsum by max function

5. reset currentsum if its less than 0 ,
 This is because we want to start a new subarray if the current one reduces the sum.
6. return the finalmaxSum
 */



#include<bits/stdc++.h>

using namespace std;
    int findMaxsum(vector<int> &array1 , int k){
        int n =array1.size();

        int currentMaxSum = 0;
        int finalMaxsum = INT_MIN;

        for(int i =0; i < n*k ;i++){

            currentMaxSum += array1[i % n];

            finalMaxsum = max(currentMaxSum, finalMaxsum);

            if(currentMaxSum < 0)  //this will start new subarray 
            currentMaxSum =0;
        }
        return finalMaxsum;
    }


    int main(){
    vector<int> array1 ={ 10, 20, -30, -1};
    int k = 2;

    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"the max sum of concated subarray of size" << k << " is " <<(findMaxsum(array1,k))<<endl;
    return 0;
}

/*

iteration ---

Initial Setup:
arr = {10, 20, -30, -1}
k = 2
The array will effectively look like this when repeated twice:

[10, 20, -30, -1, 10, 20, -30, -1]
n = 4 (size of the original array).

maxSoFar = INT_MIN (initially set to a very low value).
maxEndingHere = 0 (the sum of the current subarray being considered).
Iteration Breakdown:
----------------------------------------------------------------------------------------

Iteration 1 (i = 0):
Element from array: arr[0 % 4] = 10
maxEndingHere before update: 0
maxEndingHere after update: 0 + 10 = 10
maxSoFar before update: INT_MIN
maxSoFar after update: max(INT_MIN, 10) = 10
Decision: Since maxEndingHere is positive (10), we continue with the same subarray (we do not start a new one yet).

----------------------------------------------------------------------------------------

Iteration 2 (i = 1):
Element from array: arr[1 % 4] = 20
maxEndingHere before update: 10
maxEndingHere after update: 10 + 20 = 30
maxSoFar before update: 10
maxSoFar after update: max(10, 30) = 30
Decision: Since maxEndingHere is positive (30), we continue with the same subarray (we do not start a new one yet).
----------------------------------------------------------------------------------------

Iteration 3 (i = 2):
Element from array: arr[2 % 4] = -30
maxEndingHere before update: 30
maxEndingHere after update: 30 + (-30) = 0
maxSoFar before update: 30
maxSoFar after update: max(30, 0) = 30
Decision: Since maxEndingHere became 0 (non-positive), we start a new subarray. We reset maxEndingHere to 0.

----------------------------------------------------------------------------------------

Iteration 4 (i = 3):
Element from array: arr[3 % 4] = -1
maxEndingHere before update: 0
maxEndingHere after update: 0 + (-1) = -1
maxSoFar before update: 30
maxSoFar after update: max(30, -1) = 30
Decision: Since maxEndingHere is negative (-1), we start a new subarray. We reset maxEndingHere to 0.

----------------------------------------------------------------------------------------

Iteration 5 (i = 4):
Element from array: arr[4 % 4] = 10 (this is the start of the second repetition of the array).
maxEndingHere before update: 0
maxEndingHere after update: 0 + 10 = 10
maxSoFar before update: 30
maxSoFar after update: max(30, 10) = 30
Decision: Since maxEndingHere is positive (10), we continue with the same subarray (we do not start a new one yet).

----------------------------------------------------------------------------------------

Iteration 6 (i = 5):
Element from array: arr[5 % 4] = 20
maxEndingHere before update: 10
maxEndingHere after update: 10 + 20 = 30
maxSoFar before update: 30
maxSoFar after update: max(30, 30) = 30
Decision: Since maxEndingHere is positive (30), we continue with the same subarray (we do not start a new one yet).

----------------------------------------------------------------------------------------

Iteration 7 (i = 6):
Element from array: arr[6 % 4] = -30
maxEndingHere before update: 30
maxEndingHere after update: 30 + (-30) = 0
maxSoFar before update: 30
maxSoFar after update: max(30, 0) = 30
Decision: Since maxEndingHere became 0 (non-positive), we start a new subarray. We reset maxEndingHere to 0.

----------------------------------------------------------------------------------------

Iteration 8 (i = 7):
Element from array: arr[7 % 4] = -1
maxEndingHere before update: 0
maxEndingHere after update: 0 + (-1) = -1
maxSoFar before update: 30
maxSoFar after update: max(30, -1) = 30
Decision: Since maxEndingHere is negative (-1), we start a new subarray. We reset maxEndingHere to 0.

----------------------------------------------------------------------------------------

Final Result:
At the end of the loop, maxSoFar = 30, which is the maximum sum of a contiguous subarray for the array repeated 2 times.

Summary:
Subarrays considered: At each iteration, the decision is whether to add the current element to the existing subarray 
(if maxEndingHere >= 0), or to start a new subarray if maxEndingHere < 0.
In this case, we only had to "start new subarrays" when the current sum (maxEndingHere) became negative.
Final Output:


Maximum contiguous sum is 30
*/