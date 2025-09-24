#include<bits/stdc++.h>
using namespace std;

int secondlargest(vector<int> &array1){

    int n = array1.size();

    sort(array1.begin(), array1.end()); // {23,67,80,100,190}

    for(int i =n-2;i>=0 ;i--){
        if(array1[i] != array1[n-1]) //this is necesssay because if there are duplicate large elements at end we need to find the 2nd largest
        return array1[i];
    }
    return -1;
}

int main(){
    vector<int> array1 ={8,9,20,89,89};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    int result = secondlargest(array1);
    cout<<endl;
    cout<<"the 2nd largest element is : "<<result<<endl;

    return 0;
}