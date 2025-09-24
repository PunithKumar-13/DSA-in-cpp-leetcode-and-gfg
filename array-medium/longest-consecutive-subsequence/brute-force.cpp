/* problem ->>
given an array of size N find the longest subsequwnce of numbers occuring in the array 
ex = { 1,2,3,4,5,10,11,12,13,14,15,16}

the longest subsequence is 7  */

/*

procedure->
1.call the subsequence function
2.set variable longest as 1 since its the minimum subsequence
3.itearte over the array from i to n 
4. intialise a variable X with the current elememnt i
5. declare a var counter = 1 to count the subsequence
6.call the linear search algo inside while loop and find if X+1 is present in the array 
  this is because we want to find the next element inorder to get the subsequence if x is 10
  then x+1 is 11 if it present then return true otherwise return false
7.after while loop find the longest value by max(counter , longest);
8.return the longest
9time complexity is O(n^2) and space complexity is O(1) where n is the no of elements in the array
*/

#include<bits/stdc++.h>
using namespace std;

bool linearSearchfind(vector<int> &array1 , int target){
    for(int i=0;i<array1.size();i++){
        if(array1[i] == target){
            return true;
        }    
    }
    return false;
}
int longestSubsequence(vector<int> &array1){

    int n = array1.size();
    int longest = 1;
    for(int i=0;i<n;i++){

        int X = array1[i]; //var stores the current element in the array 
        int counter = 1; //counter counts the sequence occuarance

        while(linearSearchfind(array1 , X+1) == true){ //linear search algo for finding next subsequence
            X += 1;  //if true increment x and find next 
            counter+=1; //increment counter also to track the subsequence
        }
        
        longest = max(longest, counter); //get the longest subsequence
    }
    return longest;
}
int main(){
    vector<int> array1 = { 1,5,6,7,8,9};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<< c << " ";
    }
    cout<<endl;
    cout<<"the longest subsequence elements present in the array is :"<<((longestSubsequence(array1))) <<endl;
    return 0;
}

/*
Step 1: Initial Setup
We have the array: 1, 5, 6, 7, 8, 9.
We aim to find the longest consecutive subsequence in this array.

Step 2: First Iteration (i = 0)
We start with the element 1. The counter is initialized to 1.
We check for 2 (next consecutive number). It's not found in the array, so we stop.
The current subsequence is just 1 (length 1), and we update the longest subsequence to 1.

Step 3: Second Iteration (i = 1)
Now, we take the element 5. The counter is initialized to 1.
We check for 6 (next consecutive number). It is found in the array, so we
 increment X to 6 and the counter becomes 2.
We check for 7. It is found, so we increment X to 7 and the counter becomes 3.
We check for 8. It is found, so we increment X to 8 and the counter becomes 4.
We check for 9. It is found, so we increment X to 9 and the counter becomes 5.
The current subsequence is 5, 6, 7, 8, 9 (length 5). We update the longest subsequence to 5.


Step 4: Third Iteration (i = 2)
Next, we take the element 6. The counter is initialized to 1.
We check for 7. It is found, so we increment X to 7 and the counter becomes 2.
We check for 8. It is found, so we increment X to 8 and the counter becomes 3.
We check for 9. It is found, so we increment X to 9 and the counter becomes 4.
The current subsequence is 6, 7, 8, 9 (length 4), but the longest subsequence remains 5
 because 5 is longer.


Step 5: Fourth Iteration (i = 3)
We take the element 7. The counter is initialized to 1.
We check for 8. It is found, so we increment X to 8 and the counter becomes 2.
We check for 9. It is found, so we increment X to 9 and the counter becomes 3.
The current subsequence is 7, 8, 9 (length 3), but the longest subsequence remains 5.


Step 6: Fifth Iteration (i = 4)
We take the element 8. The counter is initialized to 1.
We check for 9. It is found, so we increment X to 9 and the counter becomes 2.
The current subsequence is 8, 9 (length 2), but the longest subsequence remains 5.

Step 7: Sixth Iteration (i = 5)
We take the element 9. The counter is initialized to 1.
There are no elements greater than 9 in the array, so the subsequence is just 9 
(length 1), and the longest subsequence remains 5.

Final Result:

The longest consecutive subsequence has length 5, which is the subsequence 5, 6, 7, 8, 9.
Thus, the output will be:
*/