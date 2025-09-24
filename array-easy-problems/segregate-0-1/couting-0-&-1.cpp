#include<iostream>
#include<vector>

using namespace std;

void segragate(vector<int> &array1){
    int n = array1.size();
    int count=0;
    for(int x:array1){
       if(x == 0)
       count++; 
    }

    for(int i=0;i<count;i++){
        array1[i] =0;
    }
    for(int i=count;i<n;i++){
        array1[i] = 1;
    }
}
int main(){
    vector<int> array1={1,0,1,0,1,0,1,0,0};
    cout<<"the given array elements are:"<<endl;
    for(int c : array1){
        cout<<c<<" ";
    }
    cout<<endl;
    segragate(array1);

    cout<<"the array after segregating 0's and 1's :"<<endl;
    for(int d : array1){
        cout<<d<<" ";
    }
    return 0;
}

// Time Complexity : O(n) 
// Auxiliary Space: O(1)

// The above solution has two issues

// Requires two traversals of the array.
// If 0s and 1s represent keys
//  (say 0 means first year students and 1 means second year)
//   of large objects associated, then the above solution would not work.