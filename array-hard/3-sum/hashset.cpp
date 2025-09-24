/* procedure->
1.iterate over the array using for loop fix the 1st element;
2.create an unordered set to store the potential second element;
3.select the 2nd element by iterating again and using 
  second = target - arry[i] - array[j] ;
5.search if the second is present in the hash set if true then triplet is found
6.if second not found add array[j] second element to hashset for further refrence;
7.if no triplet found return false;

 */

#include<bits/stdc++.h>
using namespace std;

int threeSum(vector<int> &array1, int target){
    int n = array1.size();

    for(int i=0;i<n-2;i++){

        unordered_set<int> result;

        for(int j=i+1;j<n;j++){
            int second = target - array1[i] - array1[j];
            if(result.find(second) != result.end()){
                return true;
            }

            result.insert(array1[j]);
        }
    }
    return false;
}

int main(){
    vector<int> array1 = {1, 4, 45, 6, 10, 8};
    int target = 15;

    cout<<"the array elements are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"is the target present in the array ?? "<<(threeSum(array1, target) ? "YES " : " NO")<<endl;

    return 0;
}

//iteration->>

/* uter Loop (Fixing the first element):

The first element arr[i] is fixed, and the inner loop checks for pairs of elements that, 
when added to arr[i], result in the target sum.

Inner Loop (Fixing the second element):

The second element arr[j] is selected, and we calculate the required third element (second = target - arr[i] - arr[j]).

Checking with Hash Set:

For each pair of arr[i] and arr[j], we check if the third element (second) exists in the hash set. 
If it does, the function returns true, indicating a triplet is found.

Storing Potential Second Elements:

If the third element is not found, we add arr[j] to the hash set as a potential second element for future checks.

Step-by-Step Tracing
We have the array:
arr = {1, 4, 45, 6, 10, 8}
and the target:
target = 13.

First Iteration of Outer Loop (i = 0, arr[i] = 1):
We set arr[i] = 1, and the hash set is empty at this point.

First Iteration of Inner Loop (j = 1, arr[j] = 4):
Calculate second = 13 - 1 - 4 = 8.

The hash set is empty, so second (8) is not found.

We add arr[j] = 4 to the hash set:
Hash set: {4}.

Second Iteration of Inner Loop (j = 2, arr[j] = 45):
Calculate second = 13 - 1 - 45 = -33.

The hash set {4} does not contain -33, so second is not found.

We add arr[j] = 45 to the hash set:
Hash set: {4, 45}.

Third Iteration of Inner Loop (j = 3, arr[j] = 6):
Calculate second = 13 - 1 - 6 = 6.

The hash set {4, 45} does not contain 6, so second is not found.

We add arr[j] = 6 to the hash set:
Hash set: {4, 45, 6}.

Fourth Iteration of Inner Loop (j = 4, arr[j] = 10):
Calculate second = 13 - 1 - 10 = 2.

The hash set {4, 45, 6} does not contain 2, so second is not found.

We add arr[j] = 10 to the hash set:
Hash set: {4, 45, 6, 10}.

Fifth Iteration of Inner Loop (j = 5, arr[j] = 8):
Calculate second = 13 - 1 - 8 = 4.

The hash set {4, 45, 6, 10} contains 4, so a triplet is found: 1 + 4 + 8 = 13.

Since we found the triplet, the function returns true.

Output:
Since the function returns true after finding the triplet {1, 4, 8}, the output is:

true */