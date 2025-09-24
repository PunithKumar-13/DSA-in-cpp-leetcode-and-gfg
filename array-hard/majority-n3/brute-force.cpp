//problem ---> given an array of n elements we have to find the element which is occuring more than n /3 times (its floor)

/* 1.initialise a res vector;
2. iterate over the array with 1 for loop for each element
3.initialise a counter 
4.iterate over every elemnt with another for loop
5.check if the array elements are same if true increase the counter 
6.after check if the array ele is occuring n/3 
7.if true check whether the res array is empty and the current elemnt is not in the res 
8.if that is true add that ele to the rearray
9.the max occurance of majority in an arry is 2 so check that condition 
10.the res array is not in order so by swapping make them in order 
 */

#include<bits/stdc++.h>
using namespace std;


vector<int> findmajority(vector<int> &array1){
    int n = array1.size();

    vector<int>resarray;

    for(int i =0;i<n;i++){
        int count =0;
        for(int j=i;j<n;j++)
            if(array1[j] == array1[i]){
                count+=1;
            }  
    

    if(count > (n/3)){
        if(resarray.size() == 0 || array1[i] != resarray[0]){
            resarray.push_back(array1[i]);
        }
    }

    if(resarray.size() == 2){
        if(resarray[0] > resarray[1]){
            swap(resarray[0], resarray[1]);
        }
    }

    //if two majority elements are found, the program swaps them to maintain an order (res[0] is always smaller than res[1]).
}
    return resarray;
}
int main(){
    vector<int> array1={2, 2, 3, 1, 3, 2, 1, 1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    
    cout<<endl;

    vector<int> res = findmajority(array1);

    cout<<"the majority elements is/are :"<<endl;
    for(int f:res){
        cout<<f<<" ";
    }
           return 0;
}

//iterations 0

/* Iteration 1 (i=0): arr[i] = 2
Count occurrences of 2: It appears 3 times in the array.
Since cnt = 3 > 8 / 3 = 2.67, 2 is added to res.

Iteration 2 (i=1): arr[i] = 
Count occurrences of 2: It appears 3 times again.
Since 2 is already in res, we do nothing.

Iteration 3 (i=2): arr[i] = 3
Count occurrences of 3: It appears 2 times in the array.
Since cnt = 2 > 8 / 3 = 2.67 is false, we don't add 3 to res.

Iteration 4 (i=3): arr[i] = 1
Count occurrences of 1: It appears 3 times in the array.
Since cnt = 3 > 8 / 3 = 2.67, 1 is added to res.

Iteration 5 (i=4): arr[i] = 3
Count occurrences of 3: It appears 2 times in the array.
Since cnt = 2 is less than 2.67, we do nothing.

Iteration 6 (i=5): arr[i] = 2
Count occurrences of 2: It appears 3 times again
Since 2 is already in res, we do nothing.

Iteration 7 (i=6): arr[i] = 1
Count occurrences of 1: It appears 3 times again.
Since 1 is already in res, we do nothing.

Iteration 8 (i=7): arr[i] = 1
Count occurrences of 1: It appears 3 times again.
Since 1 is already in res, we do nothing.


At this point, we have found two majority elements 2 and 1.
 Since we have reached the condition where res.size() == 2, the loop breaks, the res contains [2, 1].

 The program checks if res.size() == 2, which is true.
It then swaps the elements because 2 > 1, so res becomes [1, 2].
The loop breaks, and the function returns [1, 2]. */