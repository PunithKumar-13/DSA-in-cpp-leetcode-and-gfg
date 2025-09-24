#include<bits/stdc++.h>
using namespace std;

int getSum(vector<int> &array1){
    int n = array1.size();

    int temp , result=0;  
    for(int i=0;i<n;i++){
        temp =0;
        for(int j =i;j<n;j++){
            temp += array1[j];
            result+= temp;
        }
    }
    return result;
}
int main(){
    vector<int> array1  = {1,2,3};
    cout<<"the given array elements are :"<<endl;
    for(int c: array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"the sum of all subarray is  "<<(getSum(array1))<<endl;

    return 0;
}

/*

First Iteration (i = 0):

We pick the starting point at i = 0.
Inner Loop (j = 0 to 2):
temp is initialized to 0 for each starting point i.

Subiteration 1 (j = 0):
We compute the sum of the subarray from index i = 0 to j = 0, which is just arr[0] = 1.
temp += arr[0] → temp = 1.
result += temp → result = 1.

Subiteration 2 (j = 1):
We compute the sum of the subarray from index i = 0 to j = 1, which is arr[0] + arr[1] = 1 + 2 = 3.
temp += arr[1] → temp = 3.
result += temp → result = 1 + 3 = 4.

Subiteration 3 (j = 2):
We compute the sum of the subarray from index i = 0 to j = 2, which is arr[0] + arr[1] + arr[2] = 1 + 2 + 3 = 6.
temp += arr[2] → temp = 6.
result += temp → result = 4 + 6 = 10.

Second Iteration (i = 1):


We pick the starting point at i = 1.
Inner Loop (j = 1 to 2):
temp is initialized to 0 for each starting point i.

Subiteration 1 (j = 1):
We compute the sum of the subarray from index i = 1 to j = 1, which is just arr[1] = 2.
temp += arr[1] → temp = 2.
result += temp → result = 10 + 2 = 12.

Subiteration 2 (j = 2):
We compute the sum of the subarray from index i = 1 to j = 2, which is arr[1] + arr[2] = 2 + 3 = 5.
temp += arr[2] → temp = 5.
result += temp → result = 12 + 5 = 17.
After completing the second iteration (i = 1), result = 17.


Third Iteration (i = 2):

We pick the starting point at i = 2.
Inner Loop (j = 2):
temp is initialized to 0 for each starting point i.

Subiteration 1 (j = 2):
We compute the sum of the subarray from index i = 2 to j = 2, which is just arr[2] = 3.
temp += arr[2] → temp = 3.
result += temp → result = 17 + 3 = 20.
After completing the third iteration (i = 2), result = 20.


*/