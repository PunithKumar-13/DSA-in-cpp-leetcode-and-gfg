#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void rotateArray(vector<int> &array1 , int d){
    int n = array1.size();

    d %= n;


    //right  rotation 
  /*   reverse(array1.begin(), array1.end());  //reverrse whole array1 {6, 5, 4, 3, 2, 1}

    reverse(array1.begin(), array1.begin()+d); //revrse 1st d elements {5, 6, 4, 3, 2, 1}


    reverse(array1.begin()+d , array1.end()); //reverse n - d elements {5, 6, 1, 2, 3, 4}
 */
    //left rotation 

    // 20 10 30 40 50 60    // 10 20 30 40 50 60 
    // 20 10 60 50 40 30    // 10 60 50 40 30 20
    // 30 40 50 60 10 20    //20 30 40 50 60 10 

    //reverse the 1st d elements
    reverse(array1.begin(), array1.begin()+d);


 //reverse n-d elements
    reverse(array1.begin()+d , array1.end());

    reverse(array1.begin(), array1.end()); //reverse whole array 


}
int main(){
    vector<int> array1={10, 20, 30, 40 , 50 , 60}; 
    int d = 2;

    cout<<"the array elements are :"<<endl;
    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }

    rotateArray(array1 , d);

      
    cout<<endl;
    cout<<"the rotated array is:"<<endl;

    for(int i =0;i<array1.size();i++){
        cout<<array1[i]<<" ";
    }
    return 0;
}
/* 
//without swap->


//right rotate
#include<bits/stdc++.h>
using namespace std;


void reverse(vector<int> &array, int start, int end){
    while(start < end){
        swap(array[start], array[end]);
        start++;
        end--;
    }
}

void reverseArray(vector<int> &array, int d){
    int n = array.size();
    
    d = d % n;
    
    reverse(array , 0 , n-1);
    
    reverse(array, 0 , d-1);
    reverse(array, d, n-1);
    
}
int main(){
    vector<int> array = {10,20,40,50,60};
    int d = 3;
    
    
    reverseArray(array, d);
    
    for(int value : array){
        cout<<value<<" ";
    }
    
return 0;
    
} */