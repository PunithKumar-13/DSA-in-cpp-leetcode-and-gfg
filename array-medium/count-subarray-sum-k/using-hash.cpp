// problem--Given an unsorted array of integers, the task is to find the number of 
// subarrays having a sum exactly equal to a given number k.


/* procedure-->

1. craete a hash table to store the current_sum and their frequencies
2. initialse the result variable to 0;
3. intiailse the cuurent_sum = 0;
4. run the for loop 
5. add the current elememnt to sum in each iteration current_sum = current_sum + array1[i]
6. check if the cuu_sum = target 
   if true increment the result;
7. if not ,
   then check (cuurent_sum - target) = key is found in the frequency table 
   if true then icrement the result based on the frequency value 

   else update the current sum with frequency 
    
   for exmaple

   if (cu - target ) = 10 
   if 10 is found in table with frequency  1 then increment res by 1

   otherwise store the current sum in table;
8.return the result;
// Time complexity: O(n) where n is the number of elements in the array
// Space complexity: O(n) for the hash table to store the frequencies of prefix sums
//
// Example:
// Input: array1 = {2, 12, -2, -20, 10}, target = -10
// Output: 2 (the subarrays that sum to -10 are: {12, -2, -20} and {-20, 10})



 */

#include<bits/stdc++.h>
using namespace std;

int countSubarraysum(vector<int> &array1, int target){

    unordered_map<int, int> frequency;
    int n = array1.size();

    int result = 0;

    int current_sum =0;
    for(int i=0;i< n;i++){
        current_sum += array1[i];

        if(current_sum == target){
            result++;
        }
        if(frequency.find(current_sum - target) != frequency.end()){ // // Check if the (current_sum - target) exists in the map

            result += frequency[current_sum - target];
            // Add the frequency of (current_sum - target) to result
            //this is res = res + freq[-10] if - 10 is the key difference from current_sum - target    
        }
        frequency[current_sum]++;
        // if not present Update the frequency of current_sum in the map

    }
    return result;
}
int main(){
  /*   vector<int> array1 ={ 2, 12, -2, -20, 10 };
    int target = -10; */

    vector<int> array1 = {10, 2, -2, -20, 10};
    int target = -10;

    cout<<"the total subarray found that would give target " << target << " is " << (countSubarraysum(array1, target)) << endl;
    return 0;
}


/*
iteration-->:"
"

Initial Setup:
Input:
array1 = {2, 12, -2, -20, 10}
target = -10

Initialization:

frequency = {} (empty unordered map to track the frequency of prefix sums)
result = 0 (This will store the count of subarrays whose sum is equal to the target)
current_sum = 0 (This will store the running prefix sum)


Iteration 1 (i = 0, array1[0] = 2):
Update current_sum:

{current_sum} = {current_sum} + {array1}[0] = 0 + 2 = 2
Check if current_sum == target:

current_sum = 2 and target = -10. So, 2 != -10, no update to result.

Check if current_sum - target = 2 - (-10) = 12 exists in the frequency map:
12 is not found in the frequency map (the map is currently empty).
Update the frequency map:

Now, frequency[current_sum] (which is frequency[2]) is incremented by 1.

frequency = {2: 1}.

----------------------------------------------------------------------------------------
Iteration 2 (i = 1, array1[1] = 12):
Update current_sum:

{current_sum} =  {current_sum} + {array1}[1] = 2 + 12 = 14
Check if current_sum == target:

current_sum = 14 and target = -10. So, 14 != -10, no update to result.

Check if current_sum - target = 14 - (-10) = 24 exists in the frequency map:
24 is not found in the frequency map.
Update the frequency map:

Now, frequency[current_sum] (which is frequency[14]) is incremented by 1.
frequency = {2: 1, 14: 1}.

----------------------------------------------------------------------------------------
Iteration 3 (i = 2, array1[2] = -2):
Update current_sum:

{current_sum} = {current_sum} + {array1}[2] = 14 - 2 = 12
Check if current_sum == target:
current_sum = 12 and target = -10. So, 12 != -10, no update to result.

Check if current_sum - target = 12 - (-10) = 22 exists in the frequency map:
22 is not found in the frequency map.

Update the frequency map:
Now, frequency[current_sum] (which is frequency[12]) is incremented by 1.
frequency = {2: 1, 14: 1, 12: 1}.

----------------------------------------------------------------------------------------

Iteration 4 (i = 3, array1[3] = -20):
Update current_sum:

 {current_sum} = {current_sum} +  {array1}[3] = 12 - 20 = -8
Check if current_sum == target:

current_sum = -8 and target = -10. So, -8 != -10, no update to result.

Check if current_sum - target = -8 - (-10) = 2 exists in the frequency map:
2 is found in the frequency map, and its frequency is 1.

We found that there is 1 subarray that sums to -10 from a previous index
 where the prefix sum was 2. We add this frequency to result.

result+=1⇒result=1
Update the frequency map:

Now, frequency[current_sum] (which is frequency[-8]) is incremented by 1.
frequency = {2: 1, 14: 1, 12: 1, -8 : 1}.

----------------------------------------------------------------------------------------
Iteration 5 (i = 4, array1[4] = 10):
Update current_sum:

{current_sum} = {current_sum} + {array1}[4] = -8 + 10 = 2
Check if current_sum == target:
current_sum = 2 and target = -10. So, 2 != -10, no update to result.

Check if current_sum - target = 2 - (-10) = 12 exists in the frequency map:

12 is found in the frequency map, and its frequency is 1.
We found that there is 1 subarray that sums to -10 from a previous index where the prefix sum was 12.
 We add this frequency to result.

result+=1⇒ result=2
Update the frequency map:

Now, frequency[current_sum] (which is frequency[2]) is incremented by 1.
frequency = {2: 2, 14: 1, 12: 1, -8: 1}.

-----------------------------------------------------------------------------------

At the end of the loop, the result contains the total number of subarrays whose sum equals the target. 
After the loop finishes:

Result = 2
This means there are 2 subarrays whose sum is equal to -10.

*/