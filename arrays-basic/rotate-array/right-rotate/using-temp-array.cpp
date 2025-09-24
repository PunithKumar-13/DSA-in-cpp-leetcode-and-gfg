#include<iostream>
#include<vector>

using namespace std;

//right rotate ;

/* 
void rotateArray(vector<int> &array1, int d ){
    int n = array1.size();

    d%=n;
    /*
    The operation d %= n computes the remainder of d divided by n,
     which ensures that if d is greater than n, we only rotate the array by the remainder.

For example, if we have:

n = 6 (size of the array)
d = 8 (rotations requested)

The modulo operation 8 % 6 would return 2, 

because when 8 is divided by 6, the remainder is 2. This means rotating the array by 8 positions is 
equivalent to rotating it by just 2 positions.


    vector<int> temp(n);

    for(int i = 0 ; i< d ;i ++){ //copy the last d elements to the first of the temp
        temp[i] = array1[n-d+i];
    }

    for(int i =0 ; i<n-d ;i++){ //copy the n-d elements to remaining array 
        temp[i+d] = array1[i];
    }
    for(int i =0;i<n ;i++){
        array1[i] = temp[i];
    }
} */


//left-rotate

void rotateArray(vector<int> &array1 , int d){
    int n = array1.size();

    vector<int> temp(n);

    // Copy last n - d elements to the front of temp
    for(int i=0;i<n-d;i++){
        temp[i] = array1[i+d];
    }

    // Copy the first d elements to the back of temp
    for(int i =0;i<d;i++){
        temp[n-d+i] = array1[i];
    }
   
    for(int i=0;i<n ;i++){
        array1[i] = temp[i];
    }
}


int main(){
    vector<int> array1 = {10, 20 ,30, 40, 50 , 60};
    int d = 3;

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