//procedure

/* 1. two sum function is called and we sort the array frst
2. after sorting the array is iterated and the compliment is calulated  by formula 
   compliment = target - array[i];
3. after this well call binary search function to check whether the compliment is present in 
   the array  */

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool binarypair(vector<int> &array1 , int low , int high , int target){
    while(low < high){

        
    int mid = low + (high - low)/2;

        if(array1[mid] == target)
        return true;
        if(array1[mid] > target){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return false;
}


bool findpair(vector<int> &array1 , int target){
    sort(array1.begin(), array1.end());

    for(int i =0;i<array1.size();i++){

        int compliment = target - array1[i];

        if(binarypair(array1, i+1, array1.size()-1 , compliment))
        return true;


    }
    return false;
}


int main(){

    vector<int> array1 = {10, -3, -1, 8, -7, 9};   

    int target = -10;

    cout<<"the given array elements are: "<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"is pair found for target  " << target <<" ? " <<(findpair(array1, target) ? "YES " : "NO")<<endl;
    
    return 0;
}


/*

Step-by-step Trace of findpair() and binarypair():
Initial Array:

ini
Copy
array1 = {0, -1, 2, -3, 1}
target = -2
Sorting the Array:

java
Copy
sorted array1 = {-3, -1, 0, 1, 2}
Iterating over the Array:

First Iteration (i = 0, array1[i] = -3):

The complement is -2 - (-3) = 1.
We call binarypair(array1, 1, 4, 1). (Searching for 1 between indices 1 and 4)
Inside binarypair():

low = 1, high = 4, mid = 2 (array1[mid] = 0).
Since array1[mid] < 1, update low = mid + 1 = 3.
Now low = 3, high = 4, mid = 3 (array1[mid] = 1).
Found array1[mid] == 1, so binarypair() returns true.
Since binarypair() returns true, findpair() returns true and exits.

Final Output:
the given array elements are: 
0 -1 2 -3 1 
is pair found for target -2 ? YES
Explanation:
In the first iteration, for array1[i] = -3, the complement is 1,
 which is found in the sorted array between indices 1 and 4.
Therefore, the program prints YES because a pair has been found that sums up to the target.
If you need further explanation or have any questions, feel free to ask!





Attach

Search

Reason

Voice
ChatGPT can m
*/