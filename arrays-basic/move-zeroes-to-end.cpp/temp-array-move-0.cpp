#include<bits/stdc++.h>
using namespace std;

vector<int> moveZerotoend(vector<int> &array1){
    int n = array1.size();

    vector<int> temp(n);
    int index = 0;

    for(int i =0 ;i<n;i++){
        if(array1[i] != 0){            //copy all non - zero elements to temp
        temp[index] = array1[i];
        index++;
        }
    }
    while(index < n){   //copy all zero elements to temp
        temp[index++] = 0;
    }
    for(int i =0;i<n ;i++){  //copy all elements from temp to array;
        array1[i] = temp[i];
    }
    return array1;
}
int main(){
    vector<int> array1 ={ 10, 0, 20, 0, 30};

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    moveZerotoend(array1);
    cout<<endl;
   
    cout<<"the array after moving zeroes to end is :"<<endl;

    for(int x : array1){
        cout<<x<<" ";
    }
    

    return 0;
}