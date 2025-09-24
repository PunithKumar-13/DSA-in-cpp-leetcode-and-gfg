#include<bits/stdc++.h>
#include<unordered_set>
using namespace std;

bool getDupliacteres(vector<int> &array1 , int k){
    unordered_set<int> res; //unordered set 

    for(int i =0;i<array1.size();i++){  //traverse through an array 
        if(res.find(array1[i]) != res.end()) //if duplicates found return true
        return true;

        res.insert(array1[i]); //if no duplicates found insert that to res
        //Use insert when you need to add an element at a specific position in the container.

        if(i >=k) //remove the element to maintian sliding window of the size k since it should not exceed k val
        res.erase(array1[i-k]);
    }
    return false;
}
int main(){
    
    vector<int> array1 = {10, 20, 30, 40, 50, 60};
    int k =3;
    cout<<"the given elements in array are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"Is the given array contain duplicates within range "<< k <<" "<<  (getDupliacteres(array1, k) ?   "YES" : " NO")<<endl;
    return 0;
}

/*
example tracing

Step-by-Step Trace:

Let’s walk through how the program works with the

input arr = {10, 5, 3, 4, 3, 5, 6} and k = 3.

Iteration 1 ------>>>>
(i = 0, arr[i] = 10):
The set s is empty initially.
We check if arr[0] (10) is in the set s. Since the set is empty, it's not found.

We insert arr[0] (10) into the set: s = {10}.
Since i < k, we don’t remove anything from the set.
Current set: {10}

Iteration 2---------------------------
 (i = 1, arr[i] = 5):

We check if arr[1] (5) is in the set s. It's not found.
We insert arr[1] (5) into the set: s = {10, 5}.
Since i < k, we don’t remove anything from the set.
Current set: {10, 5}


Iteration 3 ------------------------------
(i = 2, arr[i] = 3):

We check if arr[2] (3) is in the set s. It's not found.
We insert arr[2] (3) into the set: s = {10, 5, 3}.
Since i < k, we don’t remove anything from the set.
Current set: {10, 5, 3}

Iteration 4 -------------------------------
(i = 3, arr[i] = 4):

We check if arr[3] (4) is in the set s. It's not found.
We insert arr[3] (4) into the set: s = {10, 5, 3, 4}.
Since i >= k, we remove the elemen=t arr[0] (10) from the set 
because it's k + 1 distant (i.e., at index 0): s = {5, 3, 4}.

Current set: {5, 3, 4}

Iteration 5------------------------------
(i = 4, arr[i] = 3):

We check if arr[4] (3) is in the set s. It is found in the set (s = {5, 3, 4}).
Since a duplicate 3 is found within the last k = 3 elements 
(i.e., the window from i = 4 to i = 1), we immediately return true.
At this point, the program stops because it found a duplicate within k distance, and it outputs "Yes".




In this problem, you want to check if any duplicate 
appears within k indices of each other. This means you
 only care about a "window" of size k around the current element arr[i].

For example, when i = 3 (we are looking at arr[3] = 4),
 the relevant indices to check are the current index (i = 3) and the previous k elements.
In this case, the window is formed by the elements at indices
 i = 3 (i.e., arr[3] = 4), i = 2 (i.e., arr[2] = 3), and i = 1 (i.e., arr[1] = 5),
  for a total of 3 elements (i.e., the window size is k = 3).


Why remove arr[i-k] when i >= k?--------------------->>>>>

Once you move beyond the first k elements (i.e., when i >= k), 
you now have more than k elements in the set.
For example, at i = 3, the set contains elements {10, 5, 3, 4}.
 But this is not a valid window because the set now has 4 elements, which exceeds the window size of k = 3.
The element at arr[i-k] (which is arr[0] = 10 at i = 3) is now too 
old and no longer part of the current sliding window of size k.
Therefore, we remove arr[0] from the set to ensure that the set only 
contains elements that are within the most recent k indices.

*/