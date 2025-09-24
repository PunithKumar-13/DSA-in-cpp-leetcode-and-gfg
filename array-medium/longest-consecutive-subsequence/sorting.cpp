//procedure->>

/* 1.sort the given array;
2.initialise the longest and counter to 1
3.iterate over the array 
4.for the elements in the sorted array we have 3 conditions to check;
   * if array[i] == array[i-1] then they are duplicates so skip them 
   * if  array[i] == array[i-1] +1 then its the next number the consecutive so increase counter 
   * if array1[i] > array1[i-1] then its a new number and the old sequence has ended so reset counter to 1
5. after this update the longest by 
   longest = max(longest,counter);
6.then return the longest;
7.the time complexity is O(nlogn) and space complexity is O(1) where n is the no of elements in the array
 */
#include<bits/stdc++.h>
using namespace std;

longestSubsequence(vector<int> &array1){

    sort(array1.begin(), array1.end()); //{1,1,1,2,2,3,6,7,8,9};

    int longest = 1,  counter = 1;
   

    for(int i=1;i<array1.size();i++){
        if(array1[i] == array1[i-1]){
        continue;
    }
        if(array1[i] == array1[i-1] +1 ){
            counter++;
        }
        else{
            counter =1;
        }
        longest = max(longest, counter);
    }
    return longest;
}

int main(){
    vector<int> array1 ={ 2,6,7,8,9,2,1,3,1,1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<< c << " ";
    }
    cout<<endl;
    cout<<"the longest subsequence elements present in the array is :"<<((longestSubsequence(array1))) <<endl;
    return 0;
}

/*
iteration--;

Step 1: Sorting the Array:
The array is sorted using sort(array1.begin(), array1.end());. 
After sorting, array1 will be:



array1 = { 1, 1, 1, 2, 2, 3, 6, 7, 8, 9 };
Now, the array is in ascending order, and we can start searching for consecutive sequences.

Step 2: Initialize Variables:
longest = 1 (this will hold the length of the longest subsequence found).
counter = 1 (this will count the length of the current consecutive subsequence).

Step 3: Iterate Through the Array:
Now, we start iterating through the array from index 1 to the end.
Iteration 1 (i = 1, array1[i] = 1):
We compare array1[1] (which is 1) with array1[0] (also 1).
Since array1[1] == array1[0], we continue the loop (skip this iteration)
 because we don't want to count duplicates.
counter remains 1.
longest remains 1.


Iteration 2 (i = 2, array1[i] = 1):
We compare array1[2] (which is 1) with array1[1] (which is also 1).
Again, since array1[2] == array1[1], we continue the loop (skip this iteration).
counter remains 1.
longest remains 1.


Iteration 3 (i = 3, array1[i] = 2):
We compare array1[3] (which is 2) with array1[2] (which is 1).
Since array1[3] == array1[2] + 1 (2 = 1 + 1), it means we have found a consecutive number.
We increment counter to 2 (we have a consecutive subsequence of length 2: {1, 2}).
longest = max(longest, counter) = max(1, 2) = 2.


Iteration 4 (i = 4, array1[i] = 2):
We compare array1[4] (which is 2) with array1[3] (which is 2).
Since array1[4] == array1[3], we continue the loop (skip this iteration).
counter remains 2.
longest remains 2.


Iteration 5 (i = 5, array1[i] = 3):
We compare array1[5] (which is 3) with array1[4] (which is 2).
Since array1[5] == array1[4] + 1 (3 = 2 + 1), we have another consecutive number.
We increment counter to 3 (we have a consecutive subsequence of length 3: {1, 2, 3}).
longest = max(longest, counter) = max(2, 3) = 3.


Iteration 6 (i = 6, array1[i] = 6):
We compare array1[6] (which is 6) with array1[5] (which is 3).
Since array1[6] != array1[5] + 1 (6 != 3 + 1), this is not a consecutive number.
We reset counter = 1 because the subsequence has ended.
longest remains 3.


Iteration 7 (i = 7, array1[i] = 7):
We compare array1[7] (which is 7) with array1[6] (which is 6).
Since array1[7] == array1[6] + 1 (7 = 6 + 1), we have a consecutive number.
We increment counter to 2 (we have a consecutive subsequence of length 2: {6, 7}).
longest remains 3 (since longest = max(3, 2)).


Iteration 8 (i = 8, array1[i] = 8):
We compare array1[8] (which is 8) with array1[7] (which is 7).
Since array1[8] == array1[7] + 1 (8 = 7 + 1), we have a consecutive number.
We increment counter to 3 (we have a consecutive subsequence of length 3: {6, 7, 8}).
longest remains 3 (since longest = max(3, 3)).


Iteration 9 (i = 9, array1[i] = 9):
We compare array1[9] (which is 9) with array1[8] (which is 8).
Since array1[9] == array1[8] + 1 (9 = 8 + 1), we have a consecutive number.
We increment counter to 4 (we have a consecutive subsequence of length 4: {6, 7, 8, 9}).
longest = max(longest, counter) = max(3, 4) = 4.

Final Result:
The longest consecutive subsequence found is {6, 7, 8, 9} with a length of 4.
*/