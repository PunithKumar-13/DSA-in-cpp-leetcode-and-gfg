#include<bits/stdc++.h>
using namespace std;

bool getDupliacteres(vector<int> &array1 , int k){
    int n = array1.size();


    for(int i =0;i<n ;i++){
        for(int c=1 ;c<=k && (i+c)<n ;c++){
        int j = i+c;

        /* The inner loop checks the next k elements starting from index i + 1 up to i + k.
          c is a counter that starts from 1 and goes up to k.
          The condition (i + c) < n ensures that the inner loop does not go out of 
          bounds (i.e., checking elements beyond the end of the array). */

        if(array1[i] == array1[j])
        return true;
    }
}
    return false;
}
int main(){
    
    vector<int> array1 = {10, 20, 10, 40, 50, 60};
    int k =3;
    cout<<"the given elements in array are :"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }

    cout<<endl;
    cout<<"Is the given array contain duplicates within range "<< k <<" "<<  (getDupliacteres(array1, k) ?   "YES" : " NO")<<endl;
    return 0;
}


//sample tracing:--->>

/*
The array arr = {10, 5, 3, 4, 3, 5, 6} and k = 3.

Iteration 1 (i = 0, arr[i] = 10):
We are at i = 0 and arr[0] = 10.

Inner loop logic (for (int c = 1; c <= k && (i + c) < n; c++)):

c = 1:
Condition: c <= 3 and (0 + 1) < 7 (i.e., 1 < 7 is true).
Compare arr[0] = 10 with arr[1] = 5. No match.

c = 2:
Condition: c <= 3 and (0 + 2) < 7 (i.e., 2 < 7 is true).
Compare arr[0] = 10 with arr[2] = 3. No match.

c = 3:
Condition: c <= 3 and (0 + 3) < 7 (i.e., 3 < 7 is true).
Compare arr[0] = 10 with arr[3] = 4. No match.

No duplicate found for arr[0].

Iteration 2 (i = 1, arr[i] = 5):
We are at i = 1 and arr[1] = 5.

Inner loop logic (for (int c = 1; c <= k && (i + c) < n; c++)):

c = 1:
Condition: c <= 3 and (1 + 1) < 7 (i.e., 2 < 7 is true).
Compare arr[1] = 5 with arr[2] = 3. No match.
c = 2:
Condition: c <= 3 and (1 + 2) < 7 (i.e., 3 < 7 is true).
Compare arr[1] = 5 with arr[3] = 4. No match.
c = 3:
Condition: c <= 3 and (1 + 3) < 7 (i.e., 4 < 7 is true).
Compare arr[1] = 5 with arr[4] = 3. No match.

No duplicate found for arr[1].

Iteration 3 (i = 2, arr[i] = 3):
We are at i = 2 and arr[2] = 3.

Inner loop logic (for (int c = 1; c <= k && (i + c) < n; c++)):

c = 1:
Condition: c <= 3 and (2 + 1) < 7 (i.e., 3 < 7 is true).
Compare arr[2] = 3 with arr[3] = 4. No match.
c = 2:
Condition: c <= 3 and (2 + 2) < 7 (i.e., 4 < 7 is true).

Compare arr[2] = 3 with arr[4] = 3. Match found!
Since we found a duplicate, the function immediately returns true.

*/