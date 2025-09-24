#include<iostream>
#include<vector>
using namespace std;

void reverseArrayRecursion(vector<int> &array1 , int l , int r){
    if(l>=r){
        return; //base case 
    }
    // swap(array1[l], array1[r]);
    int temp = array1[l];
    array1[l] = array1[r];
    array1[r] = temp;

    reverseArrayRecursion(array1,l+1,r-1);

}
void reverseArray(vector<int> &array1){
    int n = array1.size();
    reverseArrayRecursion(array1, 0, n-1);
 }


int main(){
    vector<int> array1={10, 20, 30, 40, 50, 60};

    cout<<"the array elements are :"<<endl;
    for(int i =0; i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    reverseArray(array1);
    cout<<endl;

    cout<<"the reversed array is :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<< " ";
    }
    return 0;

}