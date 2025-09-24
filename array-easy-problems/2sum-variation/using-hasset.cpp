//given an array and a target the goal is to find the pair of array elements which  will give the target elements

/* proceure_>

1/ declare a unordered set 
2/ traverse through the array 
3/ find the compliment of the array i.e
   compliment = target - arr[i] which 
4/ check if the complement val is in the set  
   if its there then we found the pair and return true
5/ otherwise we'll insert that to set and iterate  again
6/ if no pair found return false */


#include<iostream>
#include<vector>
#include<unordered_set>

using namespace std;

bool findpair(vector<int> &array1, int target){
    int n = array1.size();

    unordered_set<int> newar; //unordered set to store elements 

    for(int i=0;i<n;i++){ //iterate over array

        int compliment = target - array1[i]; //find compliment

        if(newar.find(compliment) != newar.end()) //if compliment is found at unordered set return true
            return true; 
        
        newar.insert(array1[i]); //else add that element to un set 
    }
    return false;
}

int main(){
    
    vector<int> array1 = {0, -1, 2, -3, 1};    

    int target = -2;

    cout<<"the given array elements are: "<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"is pair found for target  " << target <<" ? " <<(findpair(array1, target) ? "YES " : "NO")<<endl;
    
    return 0;
}

/*

iteration---->


Initialization:
s = {} (empty set)
Iterating through the array:
First Iteration (i = 0):

arr[i] = 0
Complement: complement = target - arr[i] = -2 - 0 = -2
Check if -2 is in the set s: It is not, because the set is empty.
Add 0 to the set s: s = {0}
Continue to the next iteration.

Second Iteration (i = 1):
arr[i] = -1
Complement: complement = target - arr[i] = -2 - (-1) = -1
Check if -1 is in the set s: It is not.
Add -1 to the set s: s = {0, -1}
Continue to the next iteration.

Third Iteration (i = 2):
arr[i] = 2
Complement: complement = target - arr[i] = -2 - 2 = -4
Check if -4 is in the set s: It is not.
Add 2 to the set s: s = {0, -1, 2}
Continue to the next iteration.

Fourth Iteration (i = 3):
arr[i] = -3
Complement: complement = target - arr[i] = -2 - (-3) = 1
Check if 1 is in the set s: It is not.
Add -3 to the set s: s = {0, -1, 2, -3}
Continue to the next iteration.

Fifth Iteration (i = 4):
arr[i] = 1

Complement: complement = target - arr[i] = -2 - 1 = -3
Check if -3 is in the set s: Yes, -3 is in the set.
Since the complement -3 is in the set, we have found two numbers (1 and -3) that sum up to -2.
Return true and exit the function.
*/