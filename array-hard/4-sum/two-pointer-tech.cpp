/* procedure->

1.sort the given array;
2.fix the frst 2 elements by using 2 for loops
3.use 2 pointer left and right to track the next two elements
4.run the while until l < r 
  calculate the required sum by adding all these four elements
  
  if the calculated sum is equal to the target return true:
  if the calculated sum is less than target increase left;
  otherwise decrease right
5.if no such sum found return false;
 */


#include<bits/stdc++.h>
using namespace std;

vector<int> fourSum(vector<int> &array1, int target){
    int n = array1.size();

    sort(array1.begin(), array1.end());
    
    for(int i=0;i<n-3;i++){
        for(int j=i+1;j<n-2;j++){
            int left = j+1 , right = n-1;

            while(left < right){

                int Sum = array1[i] + array1[j] + array1[left] + array1[right];

                if(Sum == target)
                    return {array1[i], array1[j] ,array1[left] ,array1[right]};
                    
                    if(Sum < target)
                        left++;
                    else 
                        right--;
                    
                }
            }
        }
        return {};
    }

int main(){
    vector<int> array1 = {1, 4, 45, 6, 10, 8};
    int target = 25;

    cout<<"the array elements are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;
   
    vector<int> res = fourSum(array1, target);
    if(res.size()==0){
        cout<<"no quadrapels found "<<endl;
    }
    else{
        cout<<"the qudrapels are:"<<endl;
        for(int i=0;i<res.size();i++){
            cout<<res[i]<<" ";
        }
    }


    return 0;
}

//iteration
/* 
array1 = {1, 4, 45, 6, 10, 8}

target = 60

Step-by-Step Trace:
First Iteration (i = 0):
array1[0] = 1

Second Iteration (j = 1)
array1[1] = 4

Set left = j + 1 = 2 and right = n - 1 = 5.
First While Loop (left = 2, right = 5):

array1[2] = 45, array1[5] = 8
Sum = 1 + 4 + 45 + 8 = 58 (less than target 60).
Since the sum is less than the target, we increment left to 3.

Second While Loop (left = 3, right = 5):
array1[3] = 6, array1[5] = 8
Sum = 1 + 4 + 6 + 8 = 19 (less than target 60).
Since the sum is less than the target, we increment left to 4.

Third While Loop (left = 4, right = 5):
array1[4] = 10, array1[5] = 8
Sum = 1 + 4 + 10 + 8 = 23 (less than target 60).
Since the sum is less than the target, we increment left to 5.

Now left has reached right, so the inner while loop ends.

Second Iteration (j = 2):
array1[2] = 45
Set left = 3 and right = 5.

First While Loop (left = 3, right = 5):
array1[3] = 6, array1[5] = 8
Sum = 1 + 45 + 6 + 8 = 60 (equal to target 60).
Since the sum is equal to the target, the function returns {1, 45, 6, 8}.


The function returns the quadruple {1, 45, 6, 8}
 */


