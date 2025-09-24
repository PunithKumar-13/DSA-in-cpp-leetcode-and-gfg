/* Problem Breakdown:
You are given an array of n integers.
You can perform operations on the array where in each operation you increment an element by a fixed value k.
The goal is to find how many operations are needed to make all elements equal. 
If it's not possible to make all elements equal using these operations, the result should be -1.

Important Concepts:

Operation: Increment any element by k (the fixed increment value).
Goal: All elements in the array should become equal after performing the required number of operations.
Condition for Impossibility: If the difference between two elements is not divisible by k,
 it's impossible to make them equal with operations of incrementing by k. */

#include<bits/stdc++.h>
using namespace std;

int getMinvalue(vector<int> &array1 , int k){
    int min_val = *min_element(array1.begin(), array1.end());

    for(int i =0;i<array1.size();i++){
        if((array1[i] - min_val) % k != 0){
            return -1;
        }
    }

    int operations=0;
    for(int i =0;i<array1.size(); i++){
        operations +=(array1[i] - min_val) / k;
    }
    return operations;
}
int main(){
    vector<int> array1 ={ 2,4,6};
    int k = 2;
    cout<<"the array elements are:"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;

    int result = getMinvalue(array1 , k);
    cout<<"the minimum operations needed to make all elements equal is : "<<result<<endl;

    return 0;
}