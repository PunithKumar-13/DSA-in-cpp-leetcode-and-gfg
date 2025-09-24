/* probelm--> Given an array of integers arr[] and a number k, the task is to count the number of subarrays having 
XOR of their elements as k.
means -->
so the goal is to find the xor equal to k in the array means if k is 6 
we need to return the number of subarrays whose xor is 6.

procedure-->

1.iterate over the array using for taking the starting of the subarray
2.initialsie the prefix= 0 to claculate the xor of the all elemnets 
3.iterate over the 2nd for for the ending element of subarray
4. if the prefixvalue is equal to k value return the result;

 */

#include<bits/stdc++.h>
using namespace std;

int countXORsum(vector<int> &array1 , int k){
    int n = array1.size();
    int result=0;
    for(int i=0;i<n;i++){
        int prefixXOR=0;
        for(int j=i;j<n;j++){
            prefixXOR ^= array1[j];

            if(prefixXOR == k){
                result++;
            }
        }
    }
    return result;
}
int main(){
    
    vector<int> array1= {4,2,2,6,4};
    int k =6;

    cout<<"the given array is :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }

    cout<<endl;

    cout<<"the number of subarrays with XOR " << k << " is " <<(countXORsum(array1, k))<<endl;
    return 0;
}


/* iteration-->

Subarrays and XOR Calculations:
iter 1->

Subarray {4} → XOR = 4
Subarray {4, 2} → XOR = 4 ^ 2 = 6 (this matches k = 6)
Subarray {4, 2, 2} → XOR = 4 ^ 2 ^ 2 = 4
Subarray {4, 2, 2, 6} → XOR = 4 ^ 2 ^ 2 ^ 6 = 6 (this matches k = 6)
Subarray {4, 2, 2, 6, 4} → XOR = 4 ^ 2 ^ 2 ^ 6 ^ 4 = 0

iter 2->
Subarray {2} → XOR = 
Subarray {2, 2} → XOR = 2 ^ 2 = 0
Subarray {2, 2, 6} → XOR = 2 ^ 2 ^ 6 = 6 (this matches k = 6)
Subarray {2, 2, 6, 4} → XOR = 2 ^ 2 ^ 6 ^ 4 = 4


iter 3->
Subarray {2} → XOR = 2
Subarray {2, 6} → XOR = 2 ^ 6 = 4
Subarray {2, 6, 4} → XOR = 2 ^ 6 ^ 4 = 2

iter 4->
Subarray {6} → XOR = 6 (this matches k = 6)
Subarray {6, 4} → XOR = 6 ^ 4 = 2

iter 5->
Subarray {4} → XOR = 4


Subarrays with XOR = 6:

{4, 2} → XOR = 6
{4, 2, 2, 6} → XOR = 6
{2, 2, 6} → XOR = 6
{6} → XOR = 6

Thus, the number of subarrays with XOR equal to 6 is 4. */