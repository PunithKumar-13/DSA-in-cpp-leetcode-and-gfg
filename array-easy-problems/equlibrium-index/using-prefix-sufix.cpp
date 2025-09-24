//this method is same as prefix sum of the array but here we also calculate suffix of the array also
/*procedure--->
 
 
1. create prefix and suffix arrays 
   intialise prefix array with 1st element of the array;
   intialise sufffix array with last element of the array;
2.now iterate and calculate the prefix sum of the array from i =1 since we already added 1st element
  now iterate and calculate the suffix sum of the array from n-2 since we already added last element  
3.now again iterate and check if prefix == suffix 
  if true return i 
4.if not return -1; */

#include<bits/stdc++.h>
using namespace std;

int Equilibrium(vector<int> &array1 ){

    int n = array1.size();

    vector<int> prefix(n ,0);
    vector<int> suffix(n, 0);

    prefix[0] = array1[0];
    suffix[0] = array1[n-1];

    for(int i=1;i<n;i++){
        prefix[i] = prefix[i-1] + array1[i];
    }

    for(int i=n-2;i>=0;i--){
        suffix[i] = suffix[i+1] + array1[i];
    }

    for(int i=0;i<n;i++){
        if(prefix[i] == suffix[i])
        return i;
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

iteration--->>>>>;
Step 1: Initialize variables
n = arr.size() = 7 (size of the array)
Two arrays pref and suff of size n are initialized with zeros.


pref = {0, 0, 0, 0, 0, 0, 0}  // Prefix sum array
suff = {0, 0, 0, 0, 0, 0, 0}  // Suffix sum array


--------------------------------------------------------------------------

Step 2: Fill the prefix sum array (pref)

Initialize the first element: pref[0] = arr[0] = -7

pref = {-7, 0, 0, 0, 0, 0, 0}
Iterate through the rest of the array to compute the prefix sum:

pref[1] = pref[0] + arr[1] = -7 + 1 = -6

pref = {-7, -6, 0, 0, 0, 0, 0}

pref[2] = pref[1] + arr[2] = -6 + 5 = -1

pref = {-7, -6, -1, 0, 0, 0, 0}

pref[3] = pref[2] + arr[3] = -1 + 2 = 1

pref = {-7, -6, -1, 1, 0, 0, 0}

pref[4] = pref[3] + arr[4] = 1 + (-4) = -3

pref = {-7, -6, -1, 1, -3, 0, 0}

pref[5] = pref[4] + arr[5] = -3 + 3 = 0

pref = {-7, -6, -1, 1, -3, 0, 0}

pref[6] = pref[5] + arr[6] = 0 + 0 = 0

pref = {-7, -6, -1, 1, -3, 0, 0}
-
--------------------------------------------------------------------------
Step 3: Fill the suffix sum array (suff)
Initialize the last element: suff[6] = arr[6] = 0

suff = {0, 0, 0, 0, 0, 0, 0}
Iterate backward to compute the suffix sum:

suff[5] = suff[6] + arr[5] = 0 + 3 = 3

suff = {0, 0, 0, 0, 0, 3, 0}

suff[4] = suff[5] + arr[4] = 3 + (-4) = -1

suff = {0, 0, 0, 0, -1, 3, 0}

suff[3] = suff[4] + arr[3] = -1 + 2 = 1

suff = {0, 0, 0, 1, -1, 3, 0}

suff[2] = suff[3] + arr[2] = 1 + 5 = 6

suff = {0, 0, 6, 1, -1, 3, 0}

suff[1] = suff[2] + arr[1] = 6 + 1 = 7

suff = {0, 7, 6, 1, -1, 3, 0}

suff[0] = suff[1] + arr[0] = 7 + (-7) = 0

suff = {0, 7, 6, 1, -1, 3, 0}

--------------------------------------------------------------------------


Step 4: Checking for equilibrium index
Now that we have both the pref and suff arrays:

pref = {-7, -6, -1, 1, -3, 0, 0}
suff = {0, 7, 6, 1, -1, 3, 0}

We compare each pref[i] with suff[i] to find the equilibrium index:

For i = 0, pref[0] = -7 and suff[0] = 0 → not equal.
For i = 1, pref[1] = -6 and suff[1] = 7 → not equal.
For i = 2, pref[2] = -1 and suff[2] = 6 → not equal.
For i = 3, pref[3] = 1 and suff[3] = 1 → equal. So, index 3 is the equilibrium index!
Step 5: Return equilibrium index
The equilibrium index is 3, so the function returns 3.

*/