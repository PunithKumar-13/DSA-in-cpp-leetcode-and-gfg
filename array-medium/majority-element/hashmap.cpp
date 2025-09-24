/* procedure


1. Function Definition:
Define the function majority() that takes a reference to a vector of integers as
 input and returns the majority element or -1 if no majority element exists.

2. Initialize the Hash Map:
Declare an unordered_map<int, int> called newarray to store the frequency of each element in the array.

3. Traverse the Array to Count Elements:
Use a for loop to iterate through each element of the array.
For each element, increment its count in the unordered_map.

4. Check for Majority Element:
After counting the elements, traverse the map to check if any element’s
 frequency is greater than n / 2 (where n is the size of the array).
If such an element is found, return it as the majority element.

5. Return -1 if No Majority Element:
If no element has a frequency greater than n / 2, return -1 to indicate no majority element.

 */
#include<bits/stdc++.h>
using namespace std;

int majority(vector<int> &array1){
    int n = array1.size();

    unordered_map<int, int> newarray;
    
    for(int element:array1){ //traverse the given array and calculate the frequency of each element
        newarray[element]++;
    

    if(newarray[element] > n/2){
        return element;
    }
    }
    return -1;
}
int main(){
    vector<int> array1 = {1,1,2,3,1,1,1};
    cout<<"the array elements are :"<<endl;
    for(int c : array1){
        cout<<c<< " ";
    }
    cout<<endl;
    int res = majority(array1);
    if(res == -1){
        cout<<"no majority element found"<<endl;
    }
    else{
        cout<<"the majority element is : "<<res<<endl;
    }
    return 0;
}
/*
iteration


We iterate over each element of the input array (array1).
For each element, we increment its count in the unordered_map newarray.

Step-by-step Trace for the Array {1, 1, 2, 3, 1, 1, 1}:
Initially, newarray = {} (empty map).

First Element: 1
newarray[1]++ → newarray = {1: 1}

Second Element: 1
newarray[1]++ → newarray = {1: 2}
Third Element: 2
newarray[2]++ → newarray = {1: 2, 2: 1}

Fourth Element: 3
newarray[3]++ → newarray = {1: 2, 2: 1, 3: 1}

Fifth Element: 1
newarray[1]++ → newarray = {1: 3, 2: 1, 3: 1}

Sixth Element: 1
newarray[1]++ → newarray = {1: 4, 2: 1, 3: 1}

Seventh Element: 1
newarray[1]++ → newarray = {1: 5, 2: 1, 3: 1}

After the loop, the final state of the newarray is:


newarray = {1: 5, 2: 1, 3: 1}
4. Check for Majority Element:

if(newarray[element] > n/2){
    return element;
}
For each element in the array, we check if its count in the map (newarray[element]) is greater than n/2 
(where n is the size of the array). If this condition is satisfied, the element is returned as the majority element.
For this input:

n = 7 (size of the array)
n / 2 = 3.5

Now, we check each element’s frequency in newarray:

For element 1:
newarray[1] = 5, which is greater than 3.5.
So, 1 is the majority element, and it is returned.

Since we have found the majority element, the function will return 1 at this point, and the loop will stop.
*/