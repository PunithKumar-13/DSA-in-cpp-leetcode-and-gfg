// problem - given an array find the triplets which sum up the target;
/* 
procedure;

run three for loop 
1. one for the 1st ele , one for the 2nd and another for searching third
2. if condition is true return treue else false
 */


#include<bits/stdc++.h>
using namespace std;

int threeSum(vector<int> &array1 , int target){
    int n = array1.size();

    for(int i=0;i<n-2;i++){
        for(int j=i+1;j<n-1;j++){
            for(int k=j+1;k<n;k++){
                if(array1[i] + array1[j] + array1[k] == target){
                    cout<<"the triplets are :"<< array1[i]<<  "," << array1[j]<< "," <<array1[k] << endl;
                    return true;
                }
            }
        }
    }
    return false;
}
int main(){
    vector<int> array1 = {1,2,10,67,90,12};
    int target = 15;

    cout<<"the array elements are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"is the target present in the array ?? "<<(threeSum(array1, target) ? "YES " : " NO")<<endl;

    return 0;
}

//iteration;;


/* n is set to 6, as the size of array1 is 6.

Now we enter three nested loops to check all combinations of three numbers in array1.

Outer Loop (i):
The outer loop iterates through each element of the array as the first element of the triplet (i).

First Iteration (i = 0, array1[0] = 1):
Inner Loop (j):

Iterates over the elements after i.

First Iteration (j = 1, array1[1] = 2):
Innermost Loop (k):

Iterates over elements after j.

First Iteration (k = 2, array1[2] = 10):
Check: 1 + 2 + 10 = 13 (not equal to 15).

Second Iteration (k = 3, array1[3] = 67):
Check: 1 + 2 + 67 = 70 (not equal to 15).

Third Iteration (k = 4, array1[4] = 90):
Check: 1 + 2 + 90 = 93 (not equal to 15).

Fourth Iteration (k = 5, array1[5] = 12):
Check: 1 + 2 + 12 = 15 (equal to the target).

Triplet Found: The triplet 1, 2, 12 sums up to 15, so it is printed:

sql
Copy
the triplets are :1, 2, 12
Since the triplet is found, the function returns true. */