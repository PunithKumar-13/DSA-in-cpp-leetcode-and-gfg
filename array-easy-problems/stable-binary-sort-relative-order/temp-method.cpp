//given an array where we have to sort it that the even elements in the array should appear frst as in the same 
//order in the array and after even odd elements should appear in their relative order

#include<iostream>
#include<vector>
using namespace std;

void sortArray(vector<int> &array1){
    int n = array1.size();

    vector<int> temp(n);
    int index =0;

    for(int i=0;i<n;i++){
        if((array1[i] % 2 == 0)){
            temp[index++] = array1[i];
        }
    }
    for(int i=0;i<n;i++){
        if(array1[i] & 1){
            temp[index++] = array1[i];
        }
    }
    array1 = temp;
}


int main(){
    vector<int> array1 ={-5, -2, 0, 4, 7, 9};
    cout<<"the array elemets are :"<<endl;
    for(int c:array1){
        cout<<c<<" ";
    }
    cout<<endl;

    cout<<"the sorted array is :"<<endl;
   sortArray(array1);
   

    for(int i=0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    return 0;
}