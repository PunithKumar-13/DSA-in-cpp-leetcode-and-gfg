#include<bits/stdc++.h>
using namespace std;

void getSubarraysRec(vector<int> &array1 , int start , int end){

    if(end == array1.size())
    return;

    else if(start > end)
        getSubarraysRec(array1, 0, end + 1);
    
    else{
    for(int i = start ; i <=end ; i++)
        cout<<array1[i]<<" ";
        cout<<endl;
        getSubarraysRec(array1, start +1 , end); 
}
}
int main(){
    vector<int> array1 = {10,20,40};
    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;
    cout<<"the subarrays for the given array is :"<<endl;

    getSubarraysRec(array1, 0,0);

    return 0;
}


/*

iteration 


printSubArrays(arr, 0, 0)
    -> prints [1]
    -> printSubArrays(arr, 1, 0)
        -> printSubArrays(arr, 0, 1)
            -> prints [1, 2]
            -> printSubArrays(arr, 1, 1)
                -> prints [2]
                -> printSubArrays(arr, 2, 1)
                    -> printSubArrays(arr, 0, 2)
                        -> prints [1, 2, 3]
                        -> printSubArrays(arr, 1, 2)
                            -> prints [2, 3]
                            -> printSubArrays(arr, 2, 2)
                                -> prints [3]
                                -> printSubArrays(arr, 3, 2)
                                    -> printSubArrays(arr, 0, 3)
                                         here end == 3 == array1 size 
                                         so end recursion;

*/