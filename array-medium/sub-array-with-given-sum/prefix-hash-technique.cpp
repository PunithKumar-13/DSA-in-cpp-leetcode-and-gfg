//procedure

/* 1.create a hash map to store the prefix sum and its index;
2.initialsse  sum  =0;
3.  now iterate through the array from i to last;
4. add  sum with array[i];
    sum = sum + array1[i] in each iteration
5. if sum = target then print those indexes
6. otherwise check if there is any key that is present in the hash map by using 
   sum - target 
   if there then return the index from frequency[sum - target] + 1  to i  
   (index + 1 to i)

if not then store the sum and its index in the map 
   map[sum] = i;
7.return no subarray found if not present


    */

#include<bits/stdc++.h>
#include<unordered_map>
using namespace std;

void subArraysum(int array1[], int n , int target){

    unordered_map<int, int> frequency;

    int current_sum =0;
    for(int i=0;i<n;i++){
    
        current_sum += array1[i];

        if(current_sum == target){
            cout<<"the sum found from " << 0 << " to " <<i  <<endl;
            return;
        }
 
        if(frequency.find(current_sum - target) != frequency.end()){ 
            //checks whether the cuu - sum is present in frquency if there then returns that indexes
            cout<<"the subarray sum found from "<<(frequency[current_sum - target] +1 ) << " to  "<<  i <<endl;
           return;
        }
        frequency[current_sum] = i;
    }

    cout<<"no sum found for the given target"<<endl;
}


int main(){
    int array1[] ={ 2, 12, -2, -20, 10 };
    int n = sizeof(array1)/ sizeof(array1[0]);
    int target =-10 ;


    subArraysum(array1, n , target);
    return 0;
}

/*

Initial Setup:
current_sum = 0
frequency = {} (empty map)


Step 1: Iterating through the array
Iteration 1 (i = 0):
Element at index 0: array1[0] = 2

current_sum: current_sum = current_sum + 2 = 0 + 2 = 2

Check if current_sum == target:
current_sum = 2 is not equal to target = -10, so continue.

Check if current_sum - target exists in the map:
current_sum - target = 2 - (-10) = 12
12 is not found in the map (frequency.find(12)), so continue.

Update the frequency map:
Store current_sum = 2 and the index i = 0 in the map:

frequency[2] = 0;
this means the sum at index 0 is 2
-------------------------------------------------------------------

Iteration 2 (i = 1):

Element at index 1: array1[1] = 12
current_sum: current_sum = current_sum + 12 = 2 + 12 = 14

Check if current_sum == target:
current_sum = 14 is not equal to target = -10, so continue.

Check if current_sum - target exists in the map:
current_sum - target = 14 - (-10) = 24
24 is not found in the map (frequency.find(24)), so continue.

Update the frequency map:
Store current_sum = 14 and the index i = 1 in the map:

frequency[14] = 1;
this means the sum at index 1 is 14  (which includes sum from index 0 +1 )
-------------------------------------------------------------------

Iteration 3 (i = 2):
Element at index 2: array1[2] = -2
current_sum: current_sum = current_sum + (-2) = 14 + (-2) = 12

Check if current_sum == target:
current_sum = 12 is not equal to target = -10, so continue.

Check if current_sum - target exists in the map:
current_sum - target = 12 - (-10) = 22
22 is not found in the map (frequency.find(22)), so continue.

Update the frequency map:
Store current_sum = 12 and the index i = 2 in the map:

frequency[12] = 2;

-------------------------------------------------------------------

Iteration 4 (i = 3):
Element at index 3: array1[3] = -20

current_sum: current_sum = current_sum + (-20) = 12 + (-20) = -8

Check if current_sum == target:
current_sum = -8 is not equal to target = -10, so continue.

Check if current_sum - target exists in the map:

current_sum - target = -8 - (-10) = 2
2 is found in the map at index 0 (frequency.find(2)).

So, we found a subarray whose sum equals the target. The subarray starts from index 0 + 1 = 1 to index 3.
Print the result:

cout << "the subarray sum found from " << (frequency[2] + 1) << " to " << i << endl;
This outputs:


the subarray sum found from 1 to 3
At this point, the function exits and prints the result because the target sum has been found.
*/