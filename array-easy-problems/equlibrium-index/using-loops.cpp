//problem - 
/* Given an array arr[] of size n, the task is to return an equilibrium index (if any) or -1 
if no equilibrium index exists. The equilibrium index of an array is an index such that the sum of
 all elements at lower indexes equals the sum of all elements at higher indexes. */

 //procedure - 

/*  1. it contains three for loops 
     ** for the index which it will iterates through all elements in the array and treat every element as potential equilibrium index;
     ** for the leftindex which will calculate the sum of the left side of the current index 
     **for the rightindex which will calculate the sum of the right side of the current index 
2. if leftindex == rightindex we simpy return the index that is the equilibrium index;
3. if no equilibrium index found we return -1; */


#include<bits/stdc++.h>
using namespace std;

int Equilibrium(vector<int> &array1){
    int n = array1.size();

    for(int i =0;i<n;i++){
        
        int leftSum=0;
        for(int j =0;j<i;j++){
            leftSum += array1[j];
        }

        int rightSum = 0;
        for(int j = i+1 ;j<n;j++){
            rightSum += array1[j];
        }

        if(leftSum == rightSum){
            return i;
        }
    }
return -1;
}
int main(){
    vector<int> array1= {-7, 1, 5, 2, -4, 3, 0};

    cout<<"the array elements are :"<<endl;
    for(int c :array1){
        cout<< c << " ";
    }
    int result = Equilibrium(array1);
    cout<<endl;
    if(result == -1){
        cout<<"the equilibrium index not found "<<endl;
    }
    else{
        cout<<"the equilibrium index found at index  "<<result<<endl;
    }
    return 0;
}

/*

Let’s trace the function with the array arr = {-7, 1, 5, 2, -4, 3, 0}.

Iteration 1: i = 0

Left sum (leftSum): There are no elements to the left, so leftSum = 0.
Right sum (rightSum): The sum of elements from index 1 to the end:
rightSum = 1 + 5 + 2 + (-4) + 3 + 0 = 7.
Since leftSum ≠ rightSum, we move to the next iteration.

Iteration 2: i = 1
Left sum (leftSum): The sum of elements from index 0 to i-1 (index 0):
leftSum = -7.
Right sum (rightSum): The sum of elements from index 2 to the end:
rightSum = 5 + 2 + (-4) + 3 + 0 = 6.
Since leftSum ≠ rightSum, we move to the next iteration.

Iteration 3: i = 2
Left sum (leftSum): The sum of elements from index 0 to i-1 (indices 0 and 1):
leftSum = -7 + 1 = -6.
Right sum (rightSum): The sum of elements from index 3 to the end:
rightSum = 2 + (-4) + 3 + 0 = 1.
Since leftSum ≠ rightSum, we move to the next iteration.

Iteration 4: i = 3
Left sum (leftSum): The sum of elements from index 0 to i-1 (indices 0, 1, and 2):
leftSum = -7 + 1 + 5 = -1.
Right sum (rightSum): The sum of elements from index 4 to the end:
rightSum = -4 + 3 + 0 = -1.
Since leftSum == rightSum, we find the equilibrium index at i = 3 and return 3.

Final Output:
The equilibrium index is 3.
*/