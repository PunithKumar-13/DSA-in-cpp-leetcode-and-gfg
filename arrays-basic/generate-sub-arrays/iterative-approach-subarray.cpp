#include<bits/stdc++.h>
using namespace std;

void getSubarray(vector<int> &array1){
    int n = array1.size();

    for(int i =0;i<n ;i++){  //outer loop for starting point 
        for(int j =i;j<n;j++){     //middle loop for ending point  for(int j =0 ;j<n-i;j++)
            for(int k = i;k<=j;k++)  //inner loop for printing the elements from start to end ;   //for(int k = i ; k<= i+j ;k++)
                cout<<array1[k]<<" ";
            
            cout<<endl;
        }
    }
}

int main(){
    vector<int> array1 = { 10, 20, 30, 40};
    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;
    cout<<"the subarrays for the given array is :"<<endl;
    getSubarray(array1);
    return 0;
}

/*
iteration 
When i = 0 and j = 0:

The inner loop (for (int k = i; k <= j; k++)) will run for k = 0 (since i = j = 0).

It prints the value at arr[0], which is 1.

When i = 0 and j = 1:

The inner loop runs for k = 0 and k = 1, because k <= j (i.e., 0 <= 1).
First, it prints arr[0], which is 1.
Then, k is incremented to 1, and it prints arr[1], which is 2.

 

When i = 0 and j = 2:

The inner loop runs for k = 0, k = 1, and k = 2 (because k <= j, i.e., 0 <= 2).

First, it prints arr[0] (1).
Then it prints arr[1] (2).
Then it prints arr[2] (3).


*/