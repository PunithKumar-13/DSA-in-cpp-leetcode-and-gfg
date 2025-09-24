#include<iostream>
#include<vector>
using namespace std;

int findMiss(vector<int> &array1){
    int n = array1.size()+1;
    
    vector<int> newarray(n+1, 0); //create a hash with size n+1 and intilaize with 0 
/* 
You need to declare the hash array with n+1 elements because you are checking numbers from 1 to n (inclusive).
Declaring hash(n, 0) would create an array with size n (indices 0 to n-1), which would not be sufficient to 
store frequencies for all numbers from 1 to n.
 */

    for(int i =0;i<n-1;i++){

        // if(array1[i] > 0 && array1[i]<=n){   this will ignore negative values if there are in arrays  if needed

        newarray[array1[i]]++;  //store the frequency of the occuring elements 
    
}

    for(int i=1;i<=n;i++){   //find the missing number sicne it has 0 frequency
        if(newarray[i] == 0)
        return i;
    }
    return -1;
}
int main(){
    vector<int> array1 ={ 1,2,4,5};
    cout<<"the array elements are :"<<endl;
    for(int j :array1){
        cout<<j<<" ";
    }

    cout<<endl;
    cout<<"the missing number in the array : "<<( findMiss(array1))<<endl;

    return 0;
 }
 
 
/*
 For the input arr = {1, 2, 3, 5}:

Create hash array of size 5 (since n = 4), initially filled with zeros:

hash[0] = 0, hash[1] = 0, hash[2] = 0, hash[3] = 0, hash[4] = 0, hash[5] = 0

Fill the hash array with the frequencies of the elements in arr:

After processing element 1: hash[1] = 1
After processing element 2: hash[2] = 1
After processing element 3: hash[3] = 1
After processing element 5: hash[5] = 1
Now, the hash array looks like:

hash[0] = 0, hash[1] = 1, hash[2] = 1, hash[3] = 1, hash[4] = 0, hash[5] = 1

Find the missing number by checking for a 0 in the hash array:

hash[1] = 1 → not missing.
hash[2] = 1 → not missing.
hash[3] = 1 → not missing.
hash[4] = 0 → missing number is 4!
which is missing

*/