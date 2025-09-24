#include<iostream>
#include<vector>
using namespace std;

int findMiss(vector<int> &array1){
    int n =array1.size()+1;

    for(int i =1 ;i<=n;i++){ //iterate from 1 to n this is not for accessing array elements
        
        bool found= false; //make found as false 
        
        for(int j=0;j<n-1;j++){
            if(array1[j] == i){  //check the current array is present in the array 
                found = true; //if present make it true
                break;
            }
        }

        if(!found)
            return i; 
    }
    return -1;
}

int main(){
    vector<int> array1 = {1,2,3,4,8};
    cout<<"the array elements are:"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    cout<<"the missing number in the array is: "<<(findMiss(array1))<<endl;
    return 0;
}

/*
The outer loop is looking for numbers in the range
 from 1 to n (where n = nums.size() + 1), so for an array of size 5, n becomes 6.

The inner loop is simply checking if each number i (from 1 to 6) exists in the array.
 If it finds that number, it sets found = true.

1st iteration (i = 1):

The algorithm checks if 1 is in the array {5, 0, 1, 2, 4}.
The inner loop checks the elements of the array to find 1:
array1[0] = 5, not equal to 1.
array1[1] = 0, not equal to 1.
array1[2] = 1, found 1.
Found 1, so it continues with the next iteration (i = 2).
2nd iteration (i = 2):

The algorithm checks if 2 is in the array {5, 0, 1, 2, 4}.
The inner loop checks the elements of the array to find 2:array1[0] = 5, not equal to 2.
array1[1] = 0, not equal to 2.
array1[2] = 1, not equal to 2.
array1[3] = 2, found 2.
Found 2, so it continues with the next iteration (i = 3).
3rd iteration (i = 3):

The algorithm checks if 3 is in the array {5, 0, 1, 2, 4}.
The inner loop checks the elements of the array to find 3:
array1[0] = 5, not equal to 3.
array1[1] = 0, not equal to 3.
array1[2] = 1, not equal to 3.
array1[3] = 2, not equal to 3.
array1[4] = 4, not equal to 3.
Since 3 is not found, it will return 3 as the missing number and stop.

*/