#include<iostream>
#include<vector>
using namespace std;

void reverseArray(vector<int> &array1){
    int start = 0;
    int end = array1.size() - 1;

    while(start < end){
        /* swap(array1[start], array1[end]); //with swap function */

        //without swap 

        int temp = array1[start];
        array1[start]= array1[end];
        array1[end]=temp;
        start++;
        end--;
    }

}

int main(){
    vector<int>  array1{10, 20 , 30 , 40 , 50};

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