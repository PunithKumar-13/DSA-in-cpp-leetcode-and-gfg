/* 
Properties of XOR:

x⊕x=0 (XORing a number with itself gives 0).
x⊕0=x (XORing a number with 0 gives the number itself).
XOR is both commutative and associative, meaning the order in which you apply the XOR does not matter.

XOR all numbers from 1 to n n (which would be the expected sequence).
XOR all the numbers in the array.
The result of XORing these two will give the missing number,
 because all the other numbers cancel out (i.e., XORing the same number twice results in 0).
 
 */

 #include<iostream>
 #include<vector>
 using namespace std;

 int findMiss(vector<int> &array1){
    int n = array1.size()+1;
    int xor1 =0 , xor2=0;

    for(int i =0;i<n-1;i++){
        xor2 ^= array1[i];   //xor for all array elements , iterates till n-1 since n which is the expected size 
                             //// n - 1 because there are n - 1 elements in the array
    }

    for(int i =0;i<=n;i++){
        xor1 ^= i;  //xor for all number from 1 to n 
    }

    return xor1 ^ xor2;  // finding missing number:

 }
 int main(){
    vector<int> array1 ={1,2,3,5}; //intilaize an array
    cout<<"the array elements are :"<<endl;
    for(int j :array1){
        cout<<j<<" ";
    }

    cout<<endl;
    cout<<"the missing number in the array :"<<( findMiss(array1))<<endl;

    return 0;
 }
 /*
 
 iteration -----

 for the xor2 which is xor for array elements 
 Start with xor2 = 0.
XOR 1: xor2 = 0 ^ 1 = 1.
XOR 2: xor2 = 1 ^ 2 = 3.
XOR 3: xor2 = 3 ^ 3 = 0.
XOR 5: xor2 = 0 ^ 5 = 5.
At the end of this loop, xor2 = 5.

for the xor1 which is xor operations for 1 to n elements 
The loop goes through the numbers 1 to 5, and XORs each number with the current value of xor1.

Start with xor1 = 0.
XOR 1: xor1 = 0 ^ 1 = 1.
XOR 2: xor1 = 1 ^ 2 = 3.
XOR 3: xor1 = 3 ^ 3 = 0.
XOR 4: xor1 = 0 ^ 4 = 4.
XOR 5: xor1 = 4 ^ 5 = 1.
At the end of this loop, xor1 = 1.

Finally, XOR xor1 and xor2 to get the missing number.

xor1 = 1, xor2 = 5
1 ^ 5 = 4.  which 0001
                  0101
                  0100 = 4
 */
