#include<bits/stdc++.h>
using namespace std;

vector<int> getDistinct(vector<int> &array1){
    int n = array1.size();

    vector<int> res;

    for(int i =0;i<n;i++){   //iterate over the array 
        int j =0;
        for( j=0 ;j< i ;j++) {
            if(array1[i] == array1[j])  // if elements are eqaul then break the loop 
            break;
        }
        if(i == j){  //if both are equal then it is a distinct then push it to res
            res.push_back(array1[i]);
        }
    }   
    return res;
}
int main(){
    vector<int> array1 ={ 10, 20, 30, 30, 40, 50, 10, 50};  //intilaize an array 

    cout<<"the given array elements are :"<<endl;
    for(int c : array1){    
        cout<<c<< " ";
    }

    vector<int> result = getDistinct(array1); //store the result in res

    cout<<endl;
    cout<<"the distinct elements are: "<<endl;
    for(int f :result){
        cout<<f<<" ";
    }
    return 0;
}

/*

exmple iteration

{12, 10, 9, 45, 2, 10, 10, 45}.

Iteration 1 (i = 0): arr[0] = 12

Inner loop checks if arr[0] (12) is equal to any previous elements (but there are none).
Since i == j (0 == 0), 12 is added to res.
res = {12}


Iteration 2 (i = 1): arr[1] = 10

Inner loop checks if arr[1] (10) is equal to any previous elements.
It finds that arr[1] is not equal to arr[0] (12).
Since i == j (1 == 1), 10 is added to res.
res = {12, 10}

Iteration 3 (i = 2): arr[2] = 9

Inner loop checks if arr[2] (9) is equal to any previous elements (arr[0] = 12, arr[1] = 10).
Since 9 doesn't match any previous element, 9 is added to res.
res = {12, 10, 9}
Iteration 4 (i = 3): arr[3] = 45

Inner loop checks if arr[3] (45) is equal to any previous elements (arr[0] = 12, arr[1] = 10, arr[2] = 9).
Since 45 doesn't match any previous element, 45 is added to res.
res = {12, 10, 9, 45}
Iteration 5 (i = 4): arr[4] = 2

Inner loop checks if arr[4] (2) is equal to any previous elements (arr[0] = 12, arr[1] = 10, arr[2] = 9, arr[3] = 45).
Since 2 doesn't match any previous element, 2 is added to res.
res = {12, 10, 9, 45, 2}
Iteration 6 (i = 5): arr[5] = 10

Inner loop checks if arr[5] (10) is equal to any previous elements (arr[0] = 12, arr[1] = 10).
It finds that arr[5] is equal to arr[1] (10), so we break the inner loop and do not add 10 to res.
res = {12, 10, 9, 45, 2}
Iteration 7 (i = 6): arr[6] = 10

Inner loop checks if arr[6] (10) is equal to any previous elements (arr[0] = 12, arr[1] = 10, arr[2] = 9, arr[3] = 45, arr[4] = 2).
It finds that arr[6] is equal to arr[1] (10), so we break the inner loop and do not add 10 to res.
res = {12, 10, 9, 45, 2}
Iteration 8 (i = 7): arr[7] = 45

Inner loop checks if arr[7] (45) is equal to any previous elements (arr[0] = 12, arr[1] = 10, arr[2] = 9, arr[3] = 45, arr[4] = 2).
It finds that arr[7] is equal to arr[3] (45), so we break the inner loop and do not add 45 to res.
res = {12, 10, 9, 45, 2}

*/