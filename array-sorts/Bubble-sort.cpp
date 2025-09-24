#include<iostream>
#include<vector>
using namespace std;
void bubbleSort(vector<int> &array1){
    int n = array1.size();

    for(int i =0;i<n -1 ;i++){
        bool flag = false;

        for(int j = 0 ;j< n-i-1 ;j++){
            if(array1[j] > array1[j+1]){
                
                swap(array1[j], array1[j+1]);

                flag = true;
            }
        }
        if(!flag){
            break;
        }
    }
}
int main(){
    vector<int> array1 = { 100, 0 , 80, 2, 56, 78 , 1};

    cout<<"the given array elements are:"<<endl;
    for(int h : array1){
        cout<<h<<" ";
    }
    
    cout<<endl;
    bubbleSort(array1);
    cout<<"the sorted array using bubble sort is :"<<endl;
    for(int x : array1){
        cout<<x<<" ";
    }
    return 0;
}