#include<bits/stdc++.h>
using namespace std;


int removalCost(vector<int> &array1){
    int n = array1.size();

    return (n-1)* (*min_element(array1.begin(), array1.end()));
}
int main(){
    vector<int> array1 = {1,2,3,4,5};

    cout<<"the array elements are:"<<endl;
    for(int i =0 ;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    cout<<endl;
    int result = removalCost(array1);

    cout<<"the minimun cost needed to make array size 1 is : "<<result<<endl;
    return 0;
}