/* problem --> we have given an array of size n and k value is given so for that we have to find the maximum subarray 
            sum for that concatinated arry 
            for example 
            if arr = {1,2,3}  and k = 2
            we need to find the max sub sum for arr = {1,2,3,1,2,3} ; k =2 means the array repeats twice ;

procedure --->

1. method is same like kadens
2. intialise the max sum to track the current maximum sum of the array elemets the value is initialisd to arar[0]
3. intialize result var to store the max sum of subarrays
4. iterate over the loop until i< n* k which is
   if n = 7 and k =2  , 7*2= 14 elements since array is repeated
5.intialise current sum var to access the current element
  i.e  curr = array1[i%n] 
  this snippet ensures that the array looks like repeated instead of creating a duplicate of the current array

  for exmaple arr={1,2,3,1,2,3};

  arr[1%3] = 1  which is arr[1] = 2
  arr[4%3] = 1 which is also arr[1] = 2 since 2 is repeated at 1 and 4th index we can access the duplicated 2 like this way;

6.then use kadens like check we can add next element to get max sum or create new subarray 
7. then calculate res using max( res , maxsum); */

#include<bits/stdc++.h>
using namespace std;

int maxSubarray(vector<int> &array1 , int k){
    int n  = array1.size();

    int maxSum = array1[0];
    int result = array1[0];

    for(int i =1 ;i< n*k ;i++){

        /* maxSum = max(maxSum + array1[i % n] , array1[i % n]); //direct kaden algo method
  
        result = max(result , maxSum); */

        int currentSum = array1[ i % n];  //intailsizing the elements frst then use kadnes

        maxSum = max(maxSum + currentSum , currentSum);

        result = max(result , maxSum);
    }
    return result;
}

int main(){
    vector<int> array1 = {1,2,3};
    int k = 2;

    cout<<"the current elements in the array:"<<endl;
    for(int c : array1 ){
        cout<< c<< " ";
    }

    cout<<endl;
    cout<<"the maximum sum of the subarray is  "<<(maxSubarray(array1 , k))<<endl;
    
    return 0;
}


/*
iteration


1st Iteration (i = 0):

maxSum = array1[0] = 2

result = max(result, maxSum) = max(2, 2) = 2
Current state:

maxSum = 2
result = 2
------------------------------------------------------------------------------------------
2nd Iteration (i = 1):
currentElement = array1[1 % 7] = array1[1] = 3

maxSum = max(maxSum + currentElement, currentElement) = max(2 + 3, 3) = 5

result = max(result, maxSum) = max(2, 5) = 5

Current state:

maxSum = 5
result = 5

------------------------------------------------------------------------------------------

3rd Iteration (i = 2):
currentElement = array1[2 % 7] = array1[2] = -8

maxSum = max(maxSum + currentElement, currentElement) = max(5 + (-8), -8) = -3

result = max(result, maxSum) = max(5, -3) = 5

Current state:

maxSum = -3
result = 5
------------------------------------------------------------------------------------------

4th Iteration (i = 3):
currentElement = array1[3 % 7] = array1[3] = 7

maxSum = max(maxSum + currentElement, currentElement) = max(-3 + 7, 7) = 7

result = max(result, maxSum) = max(5, 7) = 7

Current state:

maxSum = 7
result = 7

------------------------------------------------------------------------------------------
5th Iteration (i = 4):
currentElement = array1[4 % 7] = array1[4] = -1

maxSum = max(maxSum + currentElement, currentElement) = max(7 + (-1), -1) = 6

result = max(result, maxSum) = max(7, 6) = 7

Current state:

maxSum = 6
result = 7
------------------------------------------------------------------------------------------
6th Iteration (i = 5):
currentElement = array1[5 % 7] = array1[5] = 2

maxSum = max(maxSum + currentElement, currentElement) = max(6 + 2, 2) = 8

result = max(result, maxSum) = max(7, 8) = 8

Current state:

maxSum = 8
result = 8

------------------------------------------------------------------------------------------

7th Iteration (i = 6):
currentElement = array1[6 % 7] = array1[6] = 3

maxSum = max(maxSum + currentElement, currentElement) = max(8 + 3, 3) = 11

result = max(result, maxSum) = max(8, 11) = 11

Current state:

maxSum = 11
result = 11

------------------------------------------------------------------------------------------

8th Iteration (i = 7):
currentElement = array1[7 % 7] = array1[0] = 2 (This is the start of the repeated part of the array)

maxSum = max(maxSum + currentElement, currentElement) = max(11 + 2, 2) = 13

result = max(result, maxSum) = max(11, 13) = 13

Current state:

maxSum = 13
result = 13
------------------------------------------------------------------------------------------

9th Iteration (i = 8):
currentElement = array1[8 % 7] = array1[1] = 3

maxSum = max(maxSum + currentElement, currentElement) = max(13 + 3, 3) = 16

result = max(result, maxSum) = max(13, 16) = 16

Current state:

maxSum = 16
result = 16
------------------------------------------------------------------------------------------
10th Iteration
 (i = 9):
currentElement = array1[9 % 7] = array1[2] = -8

maxSum = max(maxSum + currentElement, currentElement) = max(16 + (-8), -8) = 8

result = max(result, maxSum) = max(16, 8) = 16

Current state:

maxSum = 8
result = 16
------------------------------------------------------------------------------------------

11th Iteration (i = 10):
currentElement = array1[10 % 7] = array1[3] = 7

maxSum = max(maxSum + currentElement, currentElement) = max(8 + 7, 7) = 15

result = max(result, maxSum) = max(16, 15) = 16

Current state:

maxSum = 15
result = 16
------------------------------------------------------------------------------------------

12th Iteration (i = 11):
currentElement = array1[11 % 7] = array1[4] = -1

maxSum = max(maxSum + currentElement, currentElement) = max(15 + (-1), -1) = 14

result = max(result, maxSum) = max(16, 14) = 16

Current state:

maxSum = 14
result = 16

------------------------------------------------------------------------------------------
13th Iteration (i = 12):
currentElement = array1[12 % 7] = array1[5] = 2

maxSum = max(maxSum + currentElement, currentElement) = max(14 + 2, 2) = 16

result = max(result, maxSum) = max(16, 16) = 16

Current state:

maxSum = 16
result = 16
------------------------------------------------------------------------------------------

14th Iteration (i = 13):
currentElement = array1[13 % 7] = array1[6] = 3

maxSum = max(maxSum + currentElement, currentElement) = max(16 + 3, 3) = 19

result = max(result, maxSum) = max(16, 19) = 19

Final state:

maxSum = 19
result = 19
Conclusion:
The largest sum of a contiguous subarray in the repeated array is 19, which is the answer.


*/
