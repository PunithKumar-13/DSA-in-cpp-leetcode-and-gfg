
//procedure -- unique element occurance

/* 1.declare unordered map to calculate the frequency of each element 
2. Create a set to track frequency occurrences: As you iterate through the frequency map, 
check if a frequency already exists in the set.
3. if there is same frequency then return flase 
4. if not then add that frequency to the set

 */

#include<bits/stdc++.h>
using namespace std;

bool uniqueoccurance(vector<int> &array1){
    // int n = arrya1.size();

    unordered_map<int, int> newarray;
    unordered_set<int> chekcfreq;

    for(int element: array1){
        newarray[element]++;
    }

    for(auto &entry:newarray){
        if(chekcfreq.find(entry.second) != chekcfreq.end()){
            return false;
        }
        chekcfreq.insert(entry.second);
    }
    return true;


}
int main(){
    vector<int> array1 = {1,2,2,1,1,3};

    cout<<"is the array contains unique occured elememnts: ??" <<((uniqueoccurance(array1)) ? " YES" : "  NO")<<endl;
}

/*

Input:

array1 = {1, 2, 2, 1, 1, 3}
Step-by-step Execution:
Step 1: Count Frequencies using unordered_map
We initialize an empty unordered map newarray to count the frequencies of each element.


unordered_map<int, int> newarray;
Now we iterate through each element of the array and update the frequency count in newarray:

array1[0] = 1: Increment the count of 1 in newarray → newarray = {1: 1}
array1[1] = 2: Increment the count of 2 in newarray → newarray = {1: 1, 2: 1}
array1[2] = 2: Increment the count of 2 in newarray → newarray = {1: 1, 2: 2}
array1[3] = 1: Increment the count of 1 in newarray → newarray = {1: 2, 2: 2}
array1[4] = 1: Increment the count of 1 in newarray → newarray = {1: 3, 2: 2}
array1[5] = 3: Increment the count of 3 in newarray → newarray = {1: 3, 2: 2, 3: 1}
So, after the loop, the frequency map (newarray) is:


newarray = {1: 3, 2: 2, 3: 1}
Step 2: Check for Unique Frequencies
We initialize an empty unordered set frequencySet to track the frequencies we've already encountered.

cpp
Copy
unordered_set<int> frequencySet;
Now we iterate over the frequency map (newarray):

First iteration (entry = {1: 3}):

The frequency is 3. We check if 3 is already in frequencySet. It is not.
We insert 3 into the set: frequencySet = {3}.
Second iteration (entry = {2: 2}):

The frequency is 2. We check if 2 is already in frequencySet. It is not.
We insert 2 into the set: frequencySet = {2, 3}.
Third iteration (entry = {3: 1}):

The frequency is 1. We check if 1 is already in frequencySet. It is not.
We insert 1 into the set: frequencySet = {1, 2, 3}.
Step 3: Returning the Result
Since we didn't find any duplicate frequencies in the set, we return true.

*/