#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int> &array1){
    int n =array1.size();

    for(int i =1 ; i<n;i++){  //start with 1st element 
        int key = array1[i];  //refer the 1st value as key element 
        int j = i-1;          //start with j 


        while(j>=0 && array1[j] > key){  //check whether if any element is greater than key , if true 
            array1[j+1] = array1[j];    //then replace that value to the next position
            j=j-1;                      // after reduce j value by one 
        }
        array1[j+1] = key;    //add key element to array1
    }   
}

void printArrayelements(vector<int> &array1){
    for(int x : array1){
        cout<<x<<" ";
    }
}


int main(){
    vector<int> array1= {100, 20, 1, 80 , 70};

    cout<<"the array elements are:"<<endl;
    printArrayelements(array1);
    cout<<endl;

    cout<<"the sorted array using insertion sort is :" <<endl;
    insertionSort(array1);
    for(int c : array1){
        cout<<c<<" ";
    }
    return 0;
}