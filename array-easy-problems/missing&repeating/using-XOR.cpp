#include <iostream>
#include <vector>
using namespace std;

vector<int> findTwoElement(vector<int>& arr) {
    int n = arr.size();
    int xorResult = 0;

    // XOR all elements in the array and from 1 to n
    for (int i = 0; i < n; i++) {
        xorResult ^= arr[i];  // XOR all elements in the array
    }
    for (int i = 1; i <= n; i++) {
        xorResult ^= i;  // XOR all numbers from 1 to n
    }

    // Find the rightmost set bit in xorResult (i.e., the first 1 bit)
    int rightmostSetBit = xorResult & -xorResult;

    // Initialize variables for missing and repeating
    int missing = 0, repeating = 0;

    // Divide the numbers into two groups and XOR them based on the rightmost set bit
    for (int i = 0; i < n; i++) {
        if (arr[i] & rightmostSetBit) {
            // If the bit is set (1), XOR the number into one group
            repeating ^= arr[i];
        } else {
            // Otherwise, XOR it into the other group
            missing ^= arr[i];
        }
    }

    // Do the same for numbers 1 to n
    for (int i = 1; i <= n; i++) {
        if (i & rightmostSetBit) {
            // XOR the number into the corresponding group
            repeating ^= i;
        } else {
            // XOR the number into the other group
            missing ^= i;
        }
    }

    // Now, we have either repeating or missing in both 'repeating' and 'missing'
    // We need to check which one is the repeating and which is the missing
    // We know that the repeating number appears twice in the array, so check if missing exists
    for (int i = 0; i < n; i++) {
        if (arr[i] == repeating) {
            // If repeating exists in the array, then 'repeating' is the actual repeating number,
            // and 'missing' is the missing number.
            return {repeating, missing};
        }
    }

    // Otherwise, 'repeating' is the missing number, and 'missing' is the repeating number
    return {missing, repeating};
}

int main() {
    vector<int> arr = {1,1,2,3,5};
    vector<int> result = findTwoElement(arr);
    cout << "Repeating: " << result[0] << ", Missing: " << result[1] << endl;
    return 0;
}


/*
how this calculates missing and repeating

1.calculate XOR of all array elements 
2. calculate XOR of all numbers of array size
3. then find the rightmost bit by using the result of XOR OF array elements and number using 
   rightMOstbit = xorREs & -xorRes
    the -xorRes is the 2's compliment of the result 
    example= 12 
    12 - 1100(in binary)
         0011(1's compliment)

         0011
            1
        ------
         0100  -- 2's compliment of 12

the rightmost bit is 
RMB = 12 & -12 (& is and operator)

      1100 & 0100 = 0100(binary) which is 4  this is the RMB
      RMB is nothing but 1St 1 value from the right of the binary 
      in this case the RMB value is 3 for the number 4

then group the  values 2 groups one conatining right most bit and another doesnt 
1 is contain RMB
0 desont contain RMB

then calculate the xor of repeating and missing number by 
iterating throgh all array elements 
i.e 
if bit is set to 1 then add it to repeating 
otherwise add it to missing 
then we have some values in final 

then do the same for iterating the numbers in the array 

if bit is set to 1 then add it to repeating 
otherwise add it to missing 
then we have some values in final 

after this step
we have missing and repeating value
 well check if the repeating and missing number is same 
otherwsie well return the corresponding value 


example tracing 

Let’s assume the array is:

1.vector<int> arr ={1,1,2,3,5};

xor of all array elements---------

xorResult ^= 1  -->  0 ^ 1  = 1  (binary: 0001)
xorResult ^= 1  -->  1 ^ 1  = 0  (binary: 0000)
xorResult ^= 2  -->  0 ^ 2  = 2  (binary: 0010)
xorResult ^= 3  -->  2 ^ 3  = 1  (binary: 0001)
xorResult ^= 5  -->  1 ^ 5  = 4  (binary: 0100)

xor of all iterative numbers-------------

this will start from 4 since we store the previous value in xorresult

xorResult ^= 1  -->  4 ^ 1  = 5  (binary: 0101)
xorResult ^= 2  -->  5 ^ 2  = 7  (binary: 0111)
xorResult ^= 3  -->  7 ^ 3  = 4  (binary: 0100)
xorResult ^= 4  -->  4 ^ 4  = 0  (binary: 0000)
xorResult ^= 5  -->  0 ^ 5  = 5  (binary: 0101)

After XOR’ing all numbers from 1 to 5, the value of xorResult is 5 (0101 in binary).

the result = 5 becoz only once we initalized result as 0 so itll store previous value


--------------

Find the Rightmost Set Bit in xorResult
Now we need to find the rightmost set bit in xorResult.
 The rightmost set bit is the first 1 bit from the right in the binary
  representation of xorResult.

xorResult = 5 (0101 in binary).
To find the rightmost set bit, we use the formula: xorResult & -xorResult.

rightmostSetBit = 5 & -5
                = 0101 & 1011
                = 0001  (binary: 0001)

Step 4: Divide Numbers into Two Groups Based on the Rightmost Set Bit

Now we divide the numbers into two groups based on whether
 their corresponding bit at the rightmost set bit position is set or not.

Group 1 (rightmost set bit = 1):

For the array elements arr = {1, 1, 2, 3, 5}:

(1 & 0001) = 1  → in group 1
(1 & 0001) = 1  → in group 1
(2 & 0001) = 0  -> in group 2
(3 & 0001) = 1  → in group 1
(5 & 0001) = 1  → in group 1    

group 1 = {1,1,3,5}
group 2 = {2};

calculate the xor for these we get
group 1 =  1^1^3^5 = 6 -----> repeating 
group 2 =  0^2 =2 ------> missing


for the numbers 1 to 5;


(1 & 0001) = 1  → in group 1
(2 & 0001) = 0  → in group 2
(3 & 0001) = 1  → in group 1
(4 & 0001) = 0  → in group 2
(5 & 0001) = 1  → in group 1

group 1 ={1,3,5};
group 2 ={2 ,4}

XOR of group 1 (1^3^5) = 7 ---->repeating
XOR of group 2 (2^4)= 6 ----->missing



xor of group 2 is = missing is 2^6 ==>
2 ^ 6
2 = 0010 (binary)
6 = 0110 (binary)

0010
^ 0110
------
  0100  (binary)  which is 4 -----> so 4 is missing



xor griup1 = repeating is 6^7 => 

7 = 0111 (binary)
6 = 0110 (binary)

0111
^ 0110
------
  0001  (binary)  which is 1 so thats repeating in the array


  Step 1: The XOR logic gives us:

repeating = 1
missing = 4
Step-by-step process:
First, check if repeating (which is 1) exists in the array:

The array is {1, 1, 2, 3, 5}.
1 does exist in the array (it appears twice).

So, according to the logic:

repeating = 1 is indeed the repeating number.
missing = 4 is the missing number, since 4 doesn’t appear in the array.
Return: The function will return {1, 4}, meaning the repeating number is 1 and the missing number is 4.

*/