#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void bubblesortRec(vector<int> &array1 , int n ){
    if(n == 1)
    return ;

    int count = 0;
    for(int i =0;i<n-1;i++){
        if(array1[i] > array1[i+1]){
            swap(array1[i], array1[i+1]);
            count++;
        }
    }
    
  if(count == 0)
  return;

  bubblesortRec(array1, n-1);
}
int main(){ 
    vector<int> array1 = { 100, 5, 78, 0, 89, 90, 12};
    for(int num : array1){
        cout<<num<<" ";
    }
    cout<<endl;
    bubblesortRec(array1, array1.size());
  
    cout<<"The sorted array using recursion is :"<<endl;
    for(int x :array1){
        cout<<x<<" ";
    }
    return 0;
}